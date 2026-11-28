#pragma once

#include <algorithm>
#include <cstdint>

namespace gnss_loss
{
    constexpr int64_t PpsLossTimeoutUs = 3500000;
    constexpr int64_t PpsPeriodUs = 1000000;

    constexpr int64_t pps_withdrawal_bound_us(uint32_t withdrawal_ms, uint32_t holdover_seconds)
    {
        return std::max(static_cast<int64_t>(withdrawal_ms) * 1000,
                        PpsLossTimeoutUs + static_cast<int64_t>(holdover_seconds) * 1000000);
    }

    struct Timeline
    {
        int64_t requested_us;
        int64_t confirmed_us;
        uint32_t holdover_seconds;

        int64_t holdover_start() const { return confirmed_us + PpsLossTimeoutUs; }
        // The last accepted 1 Hz PPS can precede the disconnect by one period.
        int64_t earliest_expiry() const
        {
            return requested_us - PpsPeriodUs + PpsLossTimeoutUs +
                   static_cast<int64_t>(holdover_seconds) * 1000000;
        }
        int64_t latest_expiry() const
        {
            return holdover_start() + static_cast<int64_t>(holdover_seconds) * 1000000;
        }
    };

    struct PtpServiceWindow
    {
        enum class Interruption : uint8_t
        {
            None,
            FirstSyncLate,
            GapTooLong,
            InvalidInterval
        };

        Timeline timeline;
        int64_t allowance_us;
        int64_t first_sync_us = 0;
        int64_t last_sync_us = 0;
        int64_t maximum_gap_us = 0;
        // Longest observed pre-expiry Sync gap, including the gap from fault confirmation to the first Sync.
        int64_t longest_gap_us = 0;
        int64_t longest_gap_end_us = 0;
        int64_t interruption_us = 0;
        int64_t first_expiry_packet_us = 0;
        uint32_t sync_count = 0;
        uint32_t expiry_packets = 0;
        Interruption interruption = Interruption::None;

        void observe(uint8_t type, int8_t log_interval, int64_t received_us)
        {
            if (type != 0 && type != 8 && type != 9 && type != 11)
                return;
            if (received_us > timeline.latest_expiry() + allowance_us && expiry_packets++ == 0)
                first_expiry_packet_us = received_us;
            if (type != 0 || received_us >= timeline.earliest_expiry())
                return;
            ++sync_count;
            if (log_interval < -7 || log_interval > 4)
            {
                interrupt(Interruption::InvalidInterval, received_us);
                return;
            }
            const int64_t period = log_interval < 0 ? 1000000LL >> -log_interval : 1000000LL << log_interval;
            const int64_t gap = period + period / 2 + 20000 + allowance_us;
            const int64_t elapsed = received_us - (last_sync_us ? last_sync_us : timeline.confirmed_us);
            if (elapsed > longest_gap_us)
            {
                longest_gap_us = elapsed;
                longest_gap_end_us = received_us;
            }
            if (elapsed > (last_sync_us ? maximum_gap_us : gap))
                interrupt(last_sync_us ? Interruption::GapTooLong : Interruption::FirstSyncLate, received_us);
            if (!first_sync_us)
                first_sync_us = received_us;
            last_sync_us = received_us;
            maximum_gap_us = gap;
        }

        bool observable() const { return timeline.confirmed_us < timeline.earliest_expiry(); }

        // Returns nullptr when PTP served continuously until expiry, otherwise the first failed condition.
        const char *failure_reason() const
        {
            if (!last_sync_us)
                return "no valid Sync before earliest expiry";
            switch (interruption)
            {
            case Interruption::FirstSyncLate:
                return "first Sync after fault confirmation exceeded the allowed gap";
            case Interruption::GapTooLong:
                return "a Sync gap exceeded the allowed gap";
            case Interruption::InvalidInterval:
                return "a Sync advertised logMessageInterval outside -7..4";
            case Interruption::None:
                break;
            }
            if (timeline.earliest_expiry() - last_sync_us > maximum_gap_us)
                return "Sync stopped before earliest expiry";
            if (expiry_packets != 0)
                return "service packets were sent after latest expiry";
            return nullptr;
        }

        bool serving_until_expiry() const { return failure_reason() == nullptr; }

    private:
        void interrupt(Interruption reason, int64_t received_us)
        {
            if (interruption != Interruption::None)
                return;
            interruption = reason;
            interruption_us = received_us;
        }
    };
}
