#include <algorithm>
#include <array>
#include <cmath>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <stdexcept>
#include <vector>

namespace
{
    enum class Result
    {
        Pass,
        Fail,
        CouldNotRun
    };
    constexpr uint16_t UtcValidFlag = 0x0004;
    constexpr uint16_t PtpTimescaleFlag = 0x0008;
    constexpr int64_t NtpUnixOffset = 2208988800LL;
    constexpr int64_t UtcBaseSeconds = 1700000000LL;
    constexpr int16_t UtcOffset = 37;

    struct Timestamp
    {
        uint64_t seconds = 0;
        uint32_t nanoseconds = 0;
    };
    struct Message
    {
        uint8_t type = 0;
        uint16_t flags = 0;
        int16_t utc_offset = 0;
        uint8_t source[10] = {};
        Timestamp timestamp{};
    };
    struct Packet
    {
        int64_t received_us = 0;
        Message message{};
    };
    struct Pair
    {
        Message follow{};
        Packet reception{};
    };
    struct Config
    {
        bool (*ntp_sample)(bool ipv6, uint64_t *utc_ntp, int64_t *sample_us,
                           uint32_t *uncertainty_us, void *context) = nullptr;
        void *context = nullptr;
    };
    struct Evidence
    {
        char output[2048] = {};
        void add(const char *format, ...)
        {
            const size_t used = std::strlen(output);
            va_list args;
            va_start(args, format);
            std::vsnprintf(output + used, sizeof(output) - used, format, args);
            va_end(args);
        }
    };

    int64_t s_now = 0;
    int64_t s_ptp_error_us = 0;
    uint32_t s_ntp_rtt_us = 2000;
    bool s_silent = false;
    unsigned s_ntp_calls = 0;
    bool s_ntp_ipv6 = false;
    int64_t esp_timer_get_time() { return s_now; }

    // True UTC at monotonic time t is UtcBaseSeconds + t; PTP TAI adds currentUtcOffset plus the injected error.
    Timestamp tai_at(int64_t monotonic_us)
    {
        const int64_t utc_us = UtcBaseSeconds * 1000000 + monotonic_us + s_ptp_error_us;
        const int64_t tai_us = utc_us + static_cast<int64_t>(UtcOffset) * 1000000;
        return {static_cast<uint64_t>(tai_us / 1000000), static_cast<uint32_t>(tai_us % 1000000) * 1000U};
    }

    bool fake_ntp_sample(bool ipv6, uint64_t *utc_ntp, int64_t *sample_us, uint32_t *uncertainty_us, void *)
    {
        ++s_ntp_calls;
        s_ntp_ipv6 = ipv6;
        const int64_t sent = s_now;
        s_now += s_ntp_rtt_us;
        *sample_us = sent + s_ntp_rtt_us / 2;
        const int64_t utc_us = UtcBaseSeconds * 1000000 + *sample_us;
        const uint64_t seconds = static_cast<uint64_t>(utc_us / 1000000 + NtpUnixOffset);
        const uint64_t fraction = static_cast<uint64_t>(utc_us % 1000000) * 4294967296ULL / 1000000ULL;
        *utc_ntp = (seconds << 32) | fraction;
        *uncertainty_us = s_ntp_rtt_us;
        return true;
    }

    struct Session
    {
        const Config &config;
        Message master{};
        bool interrupted = false;
        bool protocol_fault = false;
        const char *reason = "completed";
        unsigned controls = 0;
        std::vector<Packet> pending;

        bool healthy() { return true; }
        void progress(const char *) {}
        bool control()
        {
            ++controls;
            return true;
        }
        // Each wait first offers a stale and a foreign-source Follow_Up with wrong time, then a valid one.
        bool pull(Packet &packet, int64_t deadline_us)
        {
            if (pending.empty() && !s_silent)
            {
                Packet stale{};
                stale.received_us = s_now - 5000000;
                stale.message = master;
                stale.message.type = 8;
                stale.message.timestamp = tai_at(stale.received_us + 400000);
                Packet foreign = stale;
                foreign.received_us = s_now + 1000;
                foreign.message.source[0] ^= 0xff;
                Packet valid = stale;
                valid.received_us = s_now + 100000;
                valid.message.timestamp = tai_at(valid.received_us);
                pending = {valid, foreign, stale};
            }
            if (pending.empty() || pending.back().received_us >= deadline_us)
            {
                s_now = deadline_us;
                return false;
            }
            packet = pending.back();
            pending.pop_back();
            s_now = std::max(s_now, packet.received_us);
            return true;
        }
        bool decode(const Packet &packet, Message &message)
        {
            message = packet.message;
            return true;
        }
    };

    bool match_pair(std::array<Pair, 4> &, const Message &message, const Packet &packet, Pair &completed)
    {
        if (message.type != 8)
            return false;
        completed.follow = message;
        completed.reception = packet;
        return true;
    }

#include "ptp_ntp_time_production.inc"

    void check(bool condition, const char *message)
    {
        if (!condition)
            throw std::runtime_error(message);
    }

    Result run(Config &config, bool ipv6, Evidence &evidence, unsigned *controls = nullptr, bool utc_valid = true)
    {
        Session session{config};
        session.master.flags = utc_valid ? (UtcValidFlag | PtpTimescaleFlag) : PtpTimescaleFlag;
        session.master.utc_offset = UtcOffset;
        session.master.source[0] = 0x5a;
        const Result result = ntp_time_consistency(session, evidence, ipv6);
        if (controls)
            *controls = session.controls;
        return result;
    }

    void reset()
    {
        s_now = 10000000;
        s_ptp_error_us = 0;
        s_ntp_rtt_us = 2000;
        s_silent = false;
        s_ntp_calls = 0;
        s_ntp_ipv6 = false;
    }
}

int main()
{
    try
    {
        Config config{};
        config.ntp_sample = fake_ntp_sample;

        reset();
        s_ptp_error_us = 5000;
        Evidence evidence;
        unsigned controls = 0;
        check(run(config, true, evidence, &controls) == Result::Pass && s_ntp_calls == 3 && s_ntp_ipv6 && controls == 1 &&
                  std::strstr(evidence.output, "PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC") &&
                  std::strstr(evidence.output, "PTP-NTP=5.000 ms"),
              "agreeing PTP L2 and IPv6 NTP time passes, ignoring stale and foreign Follow_Up messages");

        reset();
        evidence = {};
        check(run(config, false, evidence) == Result::Pass && !s_ntp_ipv6 &&
                  std::strstr(evidence.output, "versus NTP IPv4 UTC"),
              "IPv4 comparison samples the IPv4 NTP service");

        reset();
        s_ptp_error_us = 150000;
        evidence = {};
        check(run(config, false, evidence) == Result::Fail && std::strstr(evidence.output, "PTP-NTP=150.000 ms"),
              "PTP L2 time 150 ms away from NTP fails the 100 ms limit");

        reset();
        s_ptp_error_us = -95000;
        s_ntp_rtt_us = 10000;
        evidence = {};
        check(run(config, false, evidence) == Result::Fail,
              "error within 100 ms still fails once NTP RTT uncertainty is included");

        reset();
        evidence = {};
        check(run(config, false, evidence, nullptr, false) == Result::CouldNotRun && s_ntp_calls == 0,
              "missing UTC-valid PTP time properties cannot be compared with NTP UTC");

        reset();
        s_ntp_rtt_us = 25000;
        evidence = {};
        check(run(config, false, evidence) == Result::CouldNotRun,
              "NTP samples with RTT above 20 ms are not used");

        reset();
        s_silent = true;
        evidence = {};
        check(run(config, false, evidence) == Result::CouldNotRun &&
                  std::strstr(evidence.output, "No matched PTP Sync/Follow_Up"),
              "missing fresh PTP Sync/Follow_Up is reported as could not run");

        reset();
        Config missing{};
        evidence = {};
        check(run(missing, false, evidence) == Result::CouldNotRun,
              "comparison cannot run without the NTP sampling callback");

        std::puts("PASS: PTP L2 / NTP time consistency: 8 scenarios, 0 failures");
        return 0;
    }
    catch (const std::exception &error)
    {
        std::fprintf(stderr, "FAIL: PTP L2 / NTP time consistency: %s\n", error.what());
        return 1;
    }
}
