#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <initializer_list>

#include "ntp_load_schedule.h"

namespace ntp_checks
{
    constexpr uint32_t MaximumRootDistance = 655; // 10 ms in NTP short format.
    constexpr uint64_t MaximumReferenceAge = 120ULL << 32;

    inline uint32_t short_value(const uint8_t *bytes)
    {
        return (static_cast<uint32_t>(bytes[0]) << 24) | (static_cast<uint32_t>(bytes[1]) << 16) |
               (static_cast<uint32_t>(bytes[2]) << 8) | bytes[3];
    }

    inline bool locked_state(const uint8_t *packet, size_t length)
    {
        if (length < 48 || (packet[0] >> 6) != 0 || packet[1] != 1)
            return false;
        const int precision = packet[3] < 128 ? packet[3] : static_cast<int>(packet[3]) - 256;
        const uint32_t delay = short_value(packet + 4);
        const bool small_delay = delay <= MaximumRootDistance || delay >= UINT32_MAX - MaximumRootDistance + 1;
        bool reference_id = false;
        for (const char *id : {"GPS", "PPS", "GNSS", "GAL", "ATOM"})
            reference_id |= std::memcmp(packet + 12, id, 4) == 0;
        const uint64_t reference = ntp_load::timestamp(packet + 16);
        const uint64_t transmit = ntp_load::timestamp(packet + 40);
        return reference_id && small_delay && short_value(packet + 8) <= MaximumRootDistance &&
               precision >= -40 && precision <= -1 && reference != 0 &&
               transmit >= reference && transmit - reference <= MaximumReferenceAge;
    }

    inline bool echoed_response(const uint8_t *request, size_t request_length,
                                const uint8_t *response, size_t response_length)
    {
        return request_length >= 48 && response_length >= 48 && response_length <= request_length &&
               ((response[0] >> 3) & 7) == ((request[0] >> 3) & 7) && (response[0] & 7) == 4 &&
               response[2] == request[2] && std::memcmp(response + 24, request + 40, 8) == 0;
    }

    inline bool restricted_query_response(unsigned mode, const uint8_t *response, size_t length)
    {
        if (mode == 6)
            return length == 12 && (response[0] & 7) == 6 &&
                   (response[1] & 0xC0) == 0xC0 && (response[1] & 0x20) == 0 &&
                   response[10] == 0 && response[11] == 0;
        return mode == 7 && length == 8 && (response[0] & 0xC7) == 0x87 &&
               (response[4] >> 4) != 0 && (response[4] & 0x0F) == 0 && response[5] == 0 &&
               response[6] == 0 && response[7] == 0;
    }
}
