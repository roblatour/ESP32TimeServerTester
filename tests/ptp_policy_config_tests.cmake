cmake_minimum_required(VERSION 3.22)
if(NOT DEFINED PTP_POLICY_TEST_DIR)
    message(FATAL_ERROR "Pass -DPTP_POLICY_TEST_DIR=<dedicated generated fixture directory>")
endif()
include("${CMAKE_CURRENT_LIST_DIR}/../main/PtpDutPolicy.cmake")
set(fixture "${PTP_POLICY_TEST_DIR}")
file(MAKE_DIRECTORY "${fixture}/main/custom")
set(settings "#define PTP_MASTER_SELECTION_ENABLED 1
#define PTP_FOREIGN_MASTER_CAPACITY 8
#define PTP_DOMAIN 7
#define PTP_LOG_ANNOUNCE_INTERVAL 1
#define PTP_LOG_SYNC_INTERVAL 0
#define PTP_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS 10
#define PTP_AUTHENTICATION_ENABLED 0
#define PTP_AUTHENTICATION_REQUIRED 0
#define PTP_AUTHENTICATION_SPP 1
#define PTP_AUTHENTICATION_ACTIVE_KEY_ID 123
#define NTP_AUTHENTICATION_REQUIRED 0
")
set(runtime "Gnss_Validity_Timeout_Us = 3500000LL;
ptp_time_qualified() && s_ptp_master_selection.role(now_us) == ptp::SelectionRole::Master
PTP_MASTER_SELECTION_ENABLED != 0, PTP_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS * 1000000LL
2000000LL << PTP_LOG_ANNOUNCE_INTERVAL
s_ptp_master_selection.observe(parsed.announce_dataset, parsed.source_port_identity, parsed.sequence_id,
status.stratum != 1 || status.holdover) return false;
gnss_timing_valid && last_gnss_valid_us > 0 && (now_us - last_gnss_valid_us) <= Gnss_Validity_Timeout_Us
gnss_recent && !sync_stale && !faults.gnss_invalid
last_pps_us > 0 && pps_age_us >= 0 && pps_age_us <= Gnss_Validity_Timeout_Us
!has_sync_fault(faults) && pps_active && pps_recent && gnss_synchronized
ptp_auth_verify(message, message_length)
")
set(selection "advance == 0 || advance >= 0x8000
entry.count >= 2
log_interval < -7 || log_interval > 4
entry->last_seen_us = now_us
entry->timeout_us = interval_us * 3 > timeout_us_ ? interval_us * 3 : timeout_us_
")
file(WRITE "${fixture}/main/ESP32TimeServerSettings.h" "${settings}")
file(WRITE "${fixture}/main/main.cpp" "${runtime}")
file(WRITE "${fixture}/main/custom/ptp_master_selection.h" "${selection}")
file(WRITE "${fixture}/main/custom/ptp_protocol.h" "announce_dataset")
file(WRITE "${fixture}/main/custom/ptp_auth.cpp" "PTP_AUTHENTICATION_REQUIRED")
ptp_extract_policy("${fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_SELECTION EQUAL 1 OR
   NOT PTP_POLICY_FOREIGN_MS EQUAL 10000 OR NOT PTP_POLICY_QUALIFICATION_MS EQUAL 3500 OR
   NOT PTP_POLICY_KEY_ID EQUAL 123)
    message(FATAL_ERROR "Clean supported fixture did not produce exact validated metadata")
endif()
set(original_identity "${PTP_POLICY_IDENTITY}")
ptp_extract_policy("${fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_IDENTITY STREQUAL original_identity)
    message(FATAL_ERROR "Cached/repeated extraction differs from clean metadata")
endif()
string(REPLACE "PTP_MASTER_SELECTION_ENABLED 1" "PTP_MASTER_SELECTION_ENABLED 0" legacy "${settings}")
file(WRITE "${fixture}/main/ESP32TimeServerSettings.h" "${legacy}")
ptp_extract_policy("${fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_SELECTION EQUAL 0 OR PTP_POLICY_IDENTITY STREQUAL original_identity)
    message(FATAL_ERROR "Changed source retained stale ranked policy/hash")
endif()
foreach(required 0 1)
    string(REPLACE "PTP_AUTHENTICATION_ENABLED 0" "PTP_AUTHENTICATION_ENABLED 1" enabled "${settings}")
    string(REPLACE "PTP_AUTHENTICATION_REQUIRED 0" "PTP_AUTHENTICATION_REQUIRED ${required}" enabled "${enabled}")
    file(WRITE "${fixture}/main/ESP32TimeServerSettings.h" "${enabled}")
    ptp_extract_policy("${fixture}")
    if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_AUTH_ENABLED EQUAL 1 OR
       NOT PTP_POLICY_AUTH_REQUIRED EQUAL required)
        message(FATAL_ERROR "Configured optional/required policy was not preserved independently of secret key state")
    endif()
endforeach()
foreach(bad "PTP_FOREIGN_MASTER_CAPACITY 33" "PTP_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS 0"
            "PTP_AUTHENTICATION_REQUIRED 1" "PTP_LOG_ANNOUNCE_INTERVAL 5")
    string(REGEX REPLACE " [0-9]+$" "" name "${bad}")
    string(REGEX REPLACE "${name} [0-9]+" "${bad}" invalid "${settings}")
    file(WRITE "${fixture}/main/ESP32TimeServerSettings.h" "${invalid}")
    ptp_extract_policy("${fixture}")
    if(PTP_POLICY_AVAILABLE OR NOT PTP_POLICY_FOREIGN_MS EQUAL 0 OR NOT PTP_POLICY_IDENTITY STREQUAL "unavailable")
        message(FATAL_ERROR "Invalid fixture or stale cached outputs accepted: ${bad}")
    endif()
endforeach()
file(WRITE "${fixture}/main/ESP32TimeServerSettings.h" "${settings}\n#define PTP_MASTER_SELECTION_ENABLED 0\n")
ptp_extract_policy("${fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Duplicate policy definitions accepted")
endif()
file(WRITE "${fixture}/main/ESP32TimeServerSettings.h" "${settings}")
# Comment out every line rather than just the first one.
string(REPLACE "\n" "\n//" commented "${runtime}")
file(WRITE "${fixture}/main/main.cpp" "//${commented}")
ptp_extract_policy("${fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Contract markers in comments accepted")
endif()
file(REMOVE "${fixture}/main/custom/ptp_auth.cpp")
ptp_extract_policy("${fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Missing auth contract retained stale available policy")
endif()

set(current_fixture "${fixture}_current")
file(MAKE_DIRECTORY "${current_fixture}/main/custom")
file(WRITE "${current_fixture}/main/ESP32TimeServerSettings.h" "#define PTP_L2_MASTER_SELECTION_ENABLED 1
#define PTP_L2_FOREIGN_MASTER_CAPACITY 8
#define PTP_L2_DOMAIN 0
#define PTP_L2_LOG_ANNOUNCE_INTERVAL 1
#define PTP_L2_LOG_SYNC_INTERVAL 0
#define PTP_L2_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS 10
#define PTP_L2_AUTHENTICATION_ENABLED 1
#define PTP_L2_AUTHENTICATION_REQUIRED 0
#define PTP_L2_AUTHENTICATION_SPP 1
#define PTP_L2_AUTHENTICATION_ACTIVE_KEY_ID 1
#define NTP_AUTHENTICATION_REQUIRED 0
")
file(WRITE "${current_fixture}/main/main.cpp" "Gnss_Validity_Timeout_Us = 3500000LL;
ptp_time_qualified() && s_ptp_l2_tx_healthy.load(std::memory_order_acquire)
s_ptp_l2_master_selection.role(now_us) == ptp::SelectionRole::Master
PTP_L2_MASTER_SELECTION_ENABLED != 0, PTP_L2_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS * 1000000LL
2000000LL << PTP_L2_LOG_ANNOUNCE_INTERVAL
s_ptp_l2_master_selection.observe(parsed.announce_dataset, parsed.source_port_identity, parsed.sequence_id,
status.stratum != 1 || status.holdover) return false;
gnss_timing_valid && last_gnss_valid_us > 0 && (now_us - last_gnss_valid_us) <= Gnss_Validity_Timeout_Us
gnss_recent && !sync_stale && !faults.gnss_invalid
last_pps_us > 0 && pps_age_us >= 0 && pps_age_us <= Gnss_Validity_Timeout_Us
!has_sync_fault(faults) && pps_active && pps_recent && gnss_synchronized
ptp_l2_auth_verify(message, message_length)
")
file(WRITE "${current_fixture}/main/custom/ptp_l2_master_selection.h" "advance == 0 || advance >= 0x8000
entry.count >= 2
log_interval < -7 || log_interval > 4
entry->last_seen_us = now_us
entry->timeout_us = interval_us * 3 > timeout_us_ ? interval_us * 3 : timeout_us_
")
file(WRITE "${current_fixture}/main/custom/ptp_l2_protocol.h" "announce_dataset")
file(WRITE "${current_fixture}/main/custom/ptp_l2_auth.cpp" "PTP_L2_AUTHENTICATION_REQUIRED")
ptp_extract_policy("${current_fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_SELECTION EQUAL 1 OR
   NOT PTP_POLICY_AUTH_ENABLED EQUAL 1 OR NOT PTP_POLICY_AUTH_REQUIRED EQUAL 0 OR
   NOT PTP_POLICY_SPP EQUAL 1 OR NOT PTP_POLICY_KEY_ID EQUAL 1 OR
   NOT PTP_POLICY_PROVENANCE STREQUAL "public-source-contract-v2-not-runtime-attestation")
    message(FATAL_ERROR "Current PTP_L2 source contract did not produce validated metadata")
endif()

file(READ "${current_fixture}/main/main.cpp" holdover_runtime)
string(REPLACE "ptp_time_qualified()" "ptp_time_qualified(ptpL2HoldoverDurationUs)" holdover_runtime "${holdover_runtime}")
string(REPLACE "status.stratum != 1 || status.holdover)" "status.stratum != 1)" holdover_runtime "${holdover_runtime}")
string(APPEND holdover_runtime "
static bool ptp_time_qualified(int64_t holdover_duration_us)
const ntp_reply_status_t status = get_timing_reference_status(holdover_duration_us);
const bool holdover = holdover_duration_us > 0
pps_age_us - Gnss_Validity_Timeout_Us <= holdover_duration_us
")
file(WRITE "${current_fixture}/main/main.cpp" "${holdover_runtime}")
ptp_extract_policy("${current_fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_QUALIFICATION_MS EQUAL 3500 OR
   NOT PTP_POLICY_PROVENANCE STREQUAL "public-source-contract-v3-not-runtime-attestation")
    message(FATAL_ERROR "Per-transport holdover source contract did not produce validated metadata")
endif()
string(REPLACE "pps_age_us - Gnss_Validity_Timeout_Us <= holdover_duration_us"
               "pps_age_us <= holdover_duration_us" early_expiry_runtime "${holdover_runtime}")
file(WRITE "${current_fixture}/main/main.cpp" "${early_expiry_runtime}")
ptp_extract_policy("${current_fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Per-transport contract accepted the old shortened holdover timing")
endif()
string(REPLACE "pps_age_us - Gnss_Validity_Timeout_Us <= holdover_duration_us"
               "const int64_t holdover_used_us =
    pps_age_us > Gnss_Validity_Timeout_Us ? pps_age_us - Gnss_Validity_Timeout_Us : 0;
holdover_used_us <= holdover_duration_us" named_holdover_runtime "${holdover_runtime}")
file(WRITE "${current_fixture}/main/main.cpp" "${named_holdover_runtime}")
ptp_extract_policy("${current_fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR
   NOT PTP_POLICY_PROVENANCE STREQUAL "public-source-contract-v3-not-runtime-attestation")
    message(FATAL_ERROR "Per-transport contract rejected the named holdover_used_us bound")
endif()
string(REPLACE "pps_age_us - Gnss_Validity_Timeout_Us : 0" "pps_age_us : 0"
               named_early_expiry_runtime "${named_holdover_runtime}")
file(WRITE "${current_fixture}/main/main.cpp" "${named_early_expiry_runtime}")
ptp_extract_policy("${current_fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Per-transport contract accepted a shortened named holdover bound")
endif()

set(cpp_defaults "#include \"ESP32TimeServerSettingsSecrets.h\"
inline std::atomic<bool> ntpAuthenticationRequired{false};
inline std::atomic<int> ptpL2Domain{7};
inline std::atomic<int> ptpL2LogSyncInterval{1};
inline std::atomic<int> ptpL2LogAnnounceInterval{2};
inline std::atomic<int> ptpL2ForeignAnnounceTimeoutSeconds{15};
inline std::atomic<bool> ptpL2MasterSelectionEnabled{true};
static constexpr size_t ptpL2ForeignMasterCapacity = 12;
inline std::atomic<bool> ptpL2AuthenticationEnabled{true};
inline std::atomic<bool> ptpL2AuthenticationRequired{false};
inline std::atomic<int> ptpL2AuthenticationSpp{3};
inline uint32_t ptpL2AuthenticationActiveKeyId = 123U;
")
string(REPLACE "PTP_L2_MASTER_SELECTION_ENABLED != 0, PTP_L2_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS * 1000000LL
2000000LL << PTP_L2_LOG_ANNOUNCE_INTERVAL"
               "static ptp::MasterSelection<ptpL2ForeignMasterCapacity> s_ptp_l2_master_selection{};
s_ptp_l2_master_selection.configure_before_start(ptpL2MasterSelectionEnabled,
                                                ptpL2ForeignAnnounceTimeoutSeconds * 1000000LL,
                                                2000000LL << ptpL2LogAnnounceInterval);"
               runtime_policy "${named_holdover_runtime}")
string(REPLACE "ptp_time_qualified(ptpL2HoldoverDurationUs) &&" "ptp_l2_policy_current() && ptp_time_qualified(ptpL2HoldoverDurationUs) &&"
               runtime_policy "${runtime_policy}")
set(runtime_auth "return ptpL2AuthenticationRequired ? ptp_l2_auth_result_t::authentication_required : ptp_l2_auth_result_t::unauthenticated;")
set(runtime_settings_path "${current_fixture}/main/ESP32TimeServerSettings.h")
set(runtime_path "${current_fixture}/main/main.cpp")
set(runtime_auth_path "${current_fixture}/main/custom/ptp_l2_auth.cpp")
file(WRITE "${runtime_settings_path}" "${cpp_defaults}")
file(WRITE "${runtime_path}" "${runtime_policy}")
file(WRITE "${runtime_auth_path}" "${runtime_auth}")
ptp_extract_policy("${current_fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_SELECTION EQUAL 1 OR NOT PTP_POLICY_CAPACITY EQUAL 12 OR
   NOT PTP_POLICY_DOMAIN EQUAL 7 OR NOT PTP_POLICY_LOG_SYNC EQUAL 1 OR NOT PTP_POLICY_LOG_ANNOUNCE EQUAL 2 OR
   NOT PTP_POLICY_FOREIGN_MS EQUAL 15000 OR NOT PTP_POLICY_QUALIFICATION_MS EQUAL 3500 OR
   NOT PTP_POLICY_AUTH_ENABLED EQUAL 1 OR NOT PTP_POLICY_AUTH_REQUIRED EQUAL 0 OR NOT PTP_POLICY_NTP_REQUIRED EQUAL 0 OR
   NOT PTP_POLICY_SPP EQUAL 3 OR NOT PTP_POLICY_KEY_ID EQUAL 123 OR
   NOT PTP_POLICY_PROVENANCE STREQUAL "public-source-contract-v4-defaults-not-runtime-attestation")
    message(FATAL_ERROR "C++ defaults did not yield the expected policy with source-only provenance")
endif()
set(cpp_identity "${PTP_POLICY_IDENTITY}")
string(REPLACE "ntpAuthenticationRequired{false}" "ntpAuthenticationRequired{true}" cpp_required "${cpp_defaults}")
string(REPLACE "ptpL2AuthenticationRequired{false}" "ptpL2AuthenticationRequired{true}" cpp_required "${cpp_required}")
file(WRITE "${runtime_settings_path}" "${cpp_required}")
ptp_extract_policy("${current_fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_AUTH_REQUIRED EQUAL 1 OR
   NOT PTP_POLICY_NTP_REQUIRED EQUAL 1 OR PTP_POLICY_IDENTITY STREQUAL cpp_identity)
    message(FATAL_ERROR "Changed C++ authentication defaults did not refresh the policy and its identity")
endif()
foreach(bad "// inline std::atomic<bool> ntpAuthenticationRequired{false}"
            "inline std::atomic<bool> ntpAuthenticationRequired{option}"
            "inline std::atomic<bool> ntpAuthenticationRequired{false};\ninline std::atomic<bool> ntpAuthenticationRequired{true}")
    string(REPLACE "inline std::atomic<bool> ntpAuthenticationRequired{false}" "${bad}" invalid "${cpp_defaults}")
    file(WRITE "${runtime_settings_path}" "${invalid}")
    ptp_extract_policy("${current_fixture}")
    if(PTP_POLICY_AVAILABLE OR PTP_POLICY_NTP_REQUIRED OR NOT PTP_POLICY_IDENTITY STREQUAL "unavailable")
        message(FATAL_ERROR "Unvalidated C++ defaults or stale policy accepted: ${bad}")
    endif()
endforeach()
file(WRITE "${runtime_settings_path}" "${cpp_defaults}")
file(WRITE "${runtime_auth_path}" "// ${runtime_auth}")
ptp_extract_policy("${current_fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "C++ settings were accepted without the matching authentication contract")
endif()

set(modular_fixture "${fixture}_modular")
file(MAKE_DIRECTORY "${modular_fixture}/main/custom/ptp" "${modular_fixture}/main/custom/ntp" "${modular_fixture}/main/custom/core")
string(REPLACE "Gnss_Validity_Timeout_Us = 3500000LL;" "" modular_service "${runtime_policy}")
string(REPLACE "static bool ptp_time_qualified(int64_t holdover_duration_us)" "" modular_service "${modular_service}")
set(modular_common "bool ptp_time_qualified(int64_t holdover_duration_us)\n{\n}\n")
file(WRITE "${modular_fixture}/main/ESP32TimeServerSettings.h" "${cpp_defaults}")
# The rewritten DUT keeps only startup code in main.cpp; a stale v4 main.cpp contract must not be used.
file(WRITE "${modular_fixture}/main/main.cpp" "${runtime_policy}")
file(WRITE "${modular_fixture}/main/custom/ptp/ptp_l2_service.cpp" "${modular_service}")
file(WRITE "${modular_fixture}/main/custom/ptp/ptp_common.cpp" "${modular_common}")
file(WRITE "${modular_fixture}/main/custom/ntp/ntp_engine.cpp" "")
file(WRITE "${modular_fixture}/main/custom/core/sync_state.h" "static constexpr int64_t Gnss_Validity_Timeout_Us = 3500000LL;\n")
file(COPY "${current_fixture}/main/custom/ptp_l2_master_selection.h" "${current_fixture}/main/custom/ptp_l2_protocol.h"
     DESTINATION "${modular_fixture}/main/custom")
file(WRITE "${modular_fixture}/main/custom/ptp_l2_auth.cpp" "${runtime_auth}")
ptp_extract_policy("${modular_fixture}")
if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR NOT PTP_POLICY_CAPACITY EQUAL 12 OR NOT PTP_POLICY_FOREIGN_MS EQUAL 15000 OR
   NOT PTP_POLICY_QUALIFICATION_MS EQUAL 3500 OR NOT PTP_POLICY_KEY_ID EQUAL 123 OR
   NOT PTP_POLICY_PROVENANCE STREQUAL "public-source-contract-v5-modular-defaults-not-runtime-attestation")
    message(FATAL_ERROR "Modular runtime source contract did not produce validated metadata")
endif()
file(WRITE "${modular_fixture}/main/custom/ptp/ptp_common.cpp" "bool ptp_time_qualified(int64_t holdover_duration_us);\n")
ptp_extract_policy("${modular_fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Modular contract accepted a qualification declaration without its definition")
endif()
file(WRITE "${modular_fixture}/main/custom/ptp/ptp_common.cpp" "${modular_common}")
file(REMOVE "${modular_fixture}/main/custom/core/sync_state.h")
file(WRITE "${modular_fixture}/main/main.cpp" "int main();\n")
ptp_extract_policy("${modular_fixture}")
if(PTP_POLICY_AVAILABLE)
    message(FATAL_ERROR "Incomplete modular runtime retained an available policy")
endif()

if(DEFINED PTP_POLICY_SOURCE_DIR)
    ptp_extract_policy("${PTP_POLICY_SOURCE_DIR}")
    if(NOT PTP_POLICY_AVAILABLE EQUAL 1 OR
       NOT PTP_POLICY_PROVENANCE MATCHES "^public-source-contract-v([23]|4-defaults|5-modular-defaults)-not-runtime-attestation$")
        message(FATAL_ERROR "Configured current server source did not satisfy the public policy contract")
    endif()
endif()
message(STATUS "PASS: legacy/current/holdover/modular and C++ default extraction, cached/hash changes, optional/required policy without secrets, timing/bounds, duplicate definitions, comments and missing contract")
