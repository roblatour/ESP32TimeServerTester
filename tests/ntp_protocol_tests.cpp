#include "../main/ntp_protocol_checks.h"
#include "../main/gnss_loss_checks.h"
#define PTP_TESTER_HOST_TEST
#include "../main/ptp_tester.h"

#include <array>
#include <atomic>
#include <cassert>
#include <cerrno>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <memory>
#include <new>

namespace
{
    using Packet = std::array<uint8_t, 72>;

    void timestamp(Packet &packet, size_t offset, uint64_t value)
    {
        for (size_t index = 0; index < 8; ++index)
            packet[offset + index] = static_cast<uint8_t>(value >> (56 - index * 8));
    }

    Packet locked_packet()
    {
        Packet packet{};
        packet[0] = (4 << 3) | 4;
        packet[1] = 1;
        packet[3] = 236;
        packet[11] = 2;
        std::memcpy(packet.data() + 12, "GPS", 4);
        timestamp(packet, 16, 1000ULL << 32);
        timestamp(packet, 40, 1001ULL << 32);
        return packet;
    }

    void locked_fields()
    {
        const Packet original = locked_packet();
        assert(ntp_checks::locked_state(original.data(), 48));
        assert(!ntp_checks::locked_state(original.data(), 47));
        for (size_t field : {size_t{0}, size_t{1}, size_t{3}, size_t{4}, size_t{8}, size_t{12}, size_t{16}})
        {
            Packet packet = original;
            packet[field] = field == 0 ? 0xE4 : field == 3 ? 0 : field == 16 ? 0xFF : 0x7F;
            assert(!ntp_checks::locked_state(packet.data(), 48));
        }
        Packet packet = original;
        timestamp(packet, 40, (1000ULL << 32) + ntp_checks::MaximumReferenceAge);
        assert(ntp_checks::locked_state(packet.data(), 48));
        timestamp(packet, 40, (1000ULL << 32) + ntp_checks::MaximumReferenceAge + 1);
        assert(!ntp_checks::locked_state(packet.data(), 48));
        timestamp(packet, 40, 999ULL << 32);
        assert(!ntp_checks::locked_state(packet.data(), 48));
        packet = original;
        packet[3] = 216;
        assert(ntp_checks::locked_state(packet.data(), 48));
        packet[3] = 215;
        assert(!ntp_checks::locked_state(packet.data(), 48));
        packet = original;
        packet[4] = packet[5] = packet[6] = packet[7] = 0xFF;
        assert(ntp_checks::locked_state(packet.data(), 48));
    }

    void response_echo()
    {
        Packet request{}, response = locked_packet();
        request[0] = (4 << 3) | 3;
        request[2] = response[2] = 10;
        timestamp(request, 40, 0x0102030405060708ULL);
        timestamp(response, 24, 0x0102030405060708ULL);
        assert(ntp_checks::echoed_response(request.data(), 48, response.data(), 48));
        assert(ntp_checks::echoed_response(request.data(), 72, response.data(), 72));
        assert(!ntp_checks::echoed_response(request.data(), 48, response.data(), 72));
        for (size_t field : {size_t{0}, size_t{2}, size_t{24}, size_t{31}})
        {
            Packet bad = response;
            bad[field] ^= 1;
            assert(!ntp_checks::echoed_response(request.data(), 48, bad.data(), 48));
        }
        response[0] = (3 << 3) | 4;
        assert(!ntp_checks::echoed_response(request.data(), 48, response.data(), 48));
    }

    void restricted_errors()
    {
        Packet response{};
        response[0] = (4 << 3) | 6;
        response[1] = 0xC1;
        assert(ntp_checks::restricted_query_response(6, response.data(), 12));
        assert(!ntp_checks::restricted_query_response(6, response.data(), 13));
        response[1] |= 0x20;
        assert(!ntp_checks::restricted_query_response(6, response.data(), 12));
        response[1] = 0x81;
        assert(!ntp_checks::restricted_query_response(6, response.data(), 12));
        response[1] = 0xC1;
        response[11] = 1;
        assert(!ntp_checks::restricted_query_response(6, response.data(), 12));
        response = {};
        response[0] = 0x80 | (4 << 3) | 7;
        response[4] = 0x10;
        assert(ntp_checks::restricted_query_response(7, response.data(), 8));
        response[0] |= 0x40;
        assert(!ntp_checks::restricted_query_response(7, response.data(), 8));
        response[0] &= ~0x40;
        response[4] = 0;
        assert(!ntp_checks::restricted_query_response(7, response.data(), 8));
        response[4] = 0x11;
        assert(!ntp_checks::restricted_query_response(7, response.data(), 8));
    }

    enum class TestStatus { Pass, Fail, CouldNotRun, Skipped, TimedOutAwaitingOperatorAction };
    struct TestDefinition { int family = 4; };
    struct symmetric_key_t {};
    struct TargetHistoryEntry
    {
        symmetric_key_t key;
        uint32_t ntp_holdover_seconds = 180;
    };
    struct PtpRunContext
    {
        int relay_gpio = 0, secondary_relay_gpio = 0;
        bool skipped = false, action_timed_out = false, missing_action = false, truncated = false;
        char phases[1]{};
    };
    struct NtpWireReply
    {
        Packet bytes{};
        size_t length = 48;
        int error = 0;
        int64_t received_us = 0;
    };
    constexpr int GnssRelayGpio = 3, PpsRelayGpio = 4;
    constexpr uint32_t PtpRecoveryMs = 60000;
    constexpr bool AutomateAssistedTesting = false;
    std::atomic<bool> s_stop_tests_requested{false}, s_ethernet_connected{true};
    std::atomic<uint32_t> s_tester_link_generation{1};
    int64_t now_us = 0, loss_us = 0, expiry_us = 0, confirmation_delay_us = 0;
    int64_t silent_from_us = 0, silent_until_us = 0;
    char last_output[32768]{};
    bool disconnected = false, restoration_ok = true, grow_dispersion = true;
    unsigned injections = 0, restorations = 0;

    bool has_test_key(const symmetric_key_t &) { return false; }
    int64_t esp_timer_get_time() { return now_us; }
    int pdMS_TO_TICKS(int ms) { return ms; }
    void vTaskDelay(int ms) { now_us += static_cast<int64_t>(ms) * 1000; }
    uint32_t read_u32_be(const uint8_t *p) { return ntp_checks::short_value(p); }
    bool append_detail(char *output, size_t size, const char *format, ...)
    {
        const size_t used = std::strlen(output);
        va_list args;
        va_start(args, format);
        const int count = std::vsnprintf(output + used, size - used, format, args);
        va_end(args);
        return count >= 0 && static_cast<size_t>(count) < size - used;
    }
    bool ptp_assist(ptp_tester::Test, bool restoration, const std::atomic<bool> &,
                    void *, ptp_tester::AssistPoll, void *)
    {
        if (restoration)
        {
            ++restorations;
            disconnected = !restoration_ok;
            return restoration_ok;
        }
        ++injections;
        disconnected = true;
        loss_us = now_us;
        now_us += confirmation_delay_us;
        return true;
    }
    bool ntp_wire_sample(int, const symmetric_key_t *, NtpWireReply &reply)
    {
        if (disconnected && now_us >= loss_us + silent_from_us && now_us < loss_us + silent_until_us)
        {
            now_us += 1000000;
            reply.error = ETIMEDOUT;
            return false;
        }
        now_us += 50000;
        reply.bytes = locked_packet();
        reply.received_us = now_us;
        if (disconnected && now_us >= loss_us + expiry_us)
        {
            reply.bytes[0] |= 0xC0;
            reply.bytes[1] = 16;
        }
        else if (disconnected && now_us > loss_us + gnss_loss::PpsLossTimeoutUs && grow_dispersion)
        {
            const uint32_t dispersion = 2 + static_cast<uint32_t>((now_us - loss_us) / 1000);
            for (size_t i = 0; i < 4; ++i)
                reply.bytes[8 + i] = static_cast<uint8_t>(dispersion >> (24 - i * 8));
        }
        return true;
    }
#include "ntp_extended_loss.inc"

    TestStatus loss_test(uint32_t seconds, int64_t expiry, int64_t delay = 0,
                         bool restore = true, bool growth = true,
                         int64_t silent_from = 0, int64_t silent_until = 0)
    {
        now_us = 10000000;
        disconnected = false;
        expiry_us = expiry;
        confirmation_delay_us = delay;
        restoration_ok = restore;
        grow_dispersion = growth;
        silent_from_us = silent_from;
        silent_until_us = silent_until;
        injections = restorations = 0;
        TargetHistoryEntry profile{};
        profile.ntp_holdover_seconds = seconds;
        last_output[0] = '\0';
        const TestStatus result = run_ntp_extended_loss(TestDefinition{}, profile, last_output, sizeof(last_output));
        assert(injections == 1 && restorations == 1);
        return result;
    }

    void extended_loss()
    {
        assert(loss_test(0, 3500000) == TestStatus::Pass);
        assert(loss_test(0, 0) == TestStatus::Fail);
        assert(loss_test(180, 183500000) == TestStatus::Pass);
        assert(loss_test(180, 180000000) == TestStatus::Fail);
        assert(loss_test(3, 6500000) == TestStatus::Pass);
        assert(loss_test(1, 4500000) == TestStatus::CouldNotRun);
        assert(loss_test(3, 3000000) == TestStatus::Fail);
        assert(loss_test(180, 183500000, 0, true, false) == TestStatus::Fail);
        assert(loss_test(0, 3500000, 0, false) == TestStatus::CouldNotRun);
        assert(loss_test(3, 6500000, 6000000) == TestStatus::CouldNotRun);

        // A single lost reply recovered by a retry is not a miss.
        assert(loss_test(180, 183500000, 0, true, true, 5000000, 6000000) == TestStatus::Pass);
        assert(std::strstr(last_output, "misses=") == nullptr);
        // Sustained silence fails, but observation continues through holdover to expiry.
        assert(loss_test(180, 183500000, 0, true, true, 5000000, 30000000) == TestStatus::Fail);
        assert(std::strstr(last_output, "Expiry: stratum=16") != nullptr);
        assert(std::strstr(last_output, "misses=") != nullptr);
        // Permanent silence keeps the relays open until the observation deadline.
        assert(loss_test(180, 183500000, 0, true, true, 5000000, 1000000000) == TestStatus::Fail);
        assert(now_us - loss_us >= 183500000);
        assert(std::strstr(last_output, "Expiry: stratum=16") == nullptr);

        for (uint32_t seconds : {0U, 1U, 3U, 180U})
        {
            const gnss_loss::Timeline timeline{10000000, 10000000, seconds};
            const int64_t expiry = 13500000 + static_cast<int64_t>(seconds) * 1000000;
            assert(timeline.latest_expiry() == expiry);
            gnss_loss::PtpServiceWindow window{timeline, 0};
            for (int64_t t = 10100000; t < timeline.earliest_expiry(); t += 1000000)
                window.observe(0, 0, t);
            assert(window.serving_until_expiry());
            window.observe(11, 0, expiry);
            assert(window.serving_until_expiry());
            window.observe(11, 0, expiry + 1);
            assert(!window.serving_until_expiry());
        }
        gnss_loss::PtpServiceWindow old{{10000000, 10000000, 180}, 0};
        for (int64_t t = 10100000; t < 190000000; t += 1000000)
            old.observe(0, 0, t);
        assert(!old.serving_until_expiry());
        gnss_loss::PtpServiceWindow interrupted{{10000000, 10000000, 180}, 0};
        interrupted.observe(0, 0, 11000000);
        interrupted.observe(0, 0, 15000000);
        interrupted.observe(0, 0, 192000000);
        assert(!interrupted.serving_until_expiry());
        assert(interrupted.interruption == gnss_loss::PtpServiceWindow::Interruption::GapTooLong);
        assert(interrupted.interruption_us == 15000000);
        assert(interrupted.longest_gap_us == 177000000 && interrupted.longest_gap_end_us == 192000000);
        assert(interrupted.sync_count == 3);
        assert(std::strstr(interrupted.failure_reason(), "gap") != nullptr);
        gnss_loss::PtpServiceWindow stopped{{10000000, 10000000, 180}, 0};
        for (int64_t t = 10100000; t < 100000000; t += 1000000)
            stopped.observe(0, 0, t);
        assert(stopped.interruption == gnss_loss::PtpServiceWindow::Interruption::None);
        assert(std::strstr(stopped.failure_reason(), "stopped before") != nullptr);
        gnss_loss::PtpServiceWindow delayed{{10000000, 20000000, 0}, 0};
        assert(!delayed.observable());
        gnss_loss::PtpServiceWindow late_start{{10000000, 10000000, 180}, 0};
        late_start.observe(0, 0, 192000000);
        assert(!late_start.serving_until_expiry());
        assert(late_start.interruption == gnss_loss::PtpServiceWindow::Interruption::FirstSyncLate);
        gnss_loss::PtpServiceWindow silent{{10000000, 10000000, 180}, 0};
        silent.observe(11, 0, 11000000);
        assert(std::strstr(silent.failure_reason(), "no valid Sync") != nullptr);
    }
}

int main()
{
    locked_fields();
    response_echo();
    restricted_errors();
    extended_loss();
    std::puts("PASS: NTP protocol, extended-loss runtime and shared NTP/PTP holdover timing regressions");
}
