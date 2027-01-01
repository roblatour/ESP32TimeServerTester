# Only public source files are inspected. Never preprocess the settings header:
# it includes server secrets that are not tester configuration.
function(ptp_read_cpp_policy_default settings type name output)
    set(${output} "" PARENT_SCOPE)
    set(decimal "(0|[1-9][0-9]*)")
    if(type STREQUAL "bool")
        set(declaration "inline[ \t]+std::atomic<bool>")
        set(initializer "\\{[ \t]*(true|false)[ \t]*\\}")
    elseif(type STREQUAL "int")
        set(declaration "inline[ \t]+std::atomic<int>")
        set(initializer "\\{[ \t]*${decimal}[ \t]*\\}")
    elseif(type STREQUAL "size_t")
        set(declaration "static[ \t]+constexpr[ \t]+size_t")
        set(initializer "=[ \t]*${decimal}[uU]?")
    elseif(type STREQUAL "uint32_t")
        set(declaration "inline[ \t]+uint32_t")
        set(initializer "=[ \t]*${decimal}[uU]?")
    else()
        return()
    endif()
    set(prefix "(^|\n)[ \t]*${declaration}[ \t]+${name}")
    string(REGEX MATCHALL "${prefix}([ \t=]|\\{)" declarations "${settings}")
    list(LENGTH declarations count)
    if(NOT count EQUAL 1)
        return()
    endif()
    string(REGEX MATCH "${prefix}[ \t]*${initializer}[ \t]*;[ \t]*(\r?\n|$)" literal "${settings}")
    if(NOT literal)
        return()
    endif()
    if(CMAKE_MATCH_2 STREQUAL "true")
        set(${output} 1 PARENT_SCOPE)
    elseif(CMAKE_MATCH_2 STREQUAL "false")
        set(${output} 0 PARENT_SCOPE)
    else()
        set(${output} "${CMAKE_MATCH_2}" PARENT_SCOPE)
    endif()
endfunction()

function(ptp_extract_policy source_dir)
    set(PTP_POLICY_AVAILABLE 0 PARENT_SCOPE)
    foreach(field SELECTION CAPACITY DOMAIN LOG_ANNOUNCE LOG_SYNC FOREIGN_MS QUALIFICATION_MS AUTH_ENABLED AUTH_REQUIRED SPP KEY_ID NTP_REQUIRED)
        set(PTP_POLICY_${field} 0 PARENT_SCOPE)
    endforeach()
    set(PTP_POLICY_IDENTITY "unavailable" PARENT_SCOPE)
    set(PTP_POLICY_PROVENANCE "unsupported-or-missing-source-contract" PARENT_SCOPE)
    set(legacy_paths main/ESP32TimeServerSettings.h main/main.cpp main/custom/ptp_master_selection.h
                     main/custom/ptp_protocol.h main/custom/ptp_auth.cpp)
    set(current_paths main/ESP32TimeServerSettings.h main/main.cpp main/custom/ptp_l2_master_selection.h
                      main/custom/ptp_l2_protocol.h main/custom/ptp_l2_auth.cpp)
    # The modular layout moves the PTP/NTP runtime out of main.cpp; the same contract markers span these files.
    set(modular_runtime_paths main/custom/ptp/ptp_l2_service.cpp main/custom/ptp/ptp_common.cpp
                              main/custom/ntp/ntp_engine.cpp main/custom/core/sync_state.h)
    set(modular_paths main/ESP32TimeServerSettings.h ${modular_runtime_paths} main/custom/ptp_l2_master_selection.h
                      main/custom/ptp_l2_protocol.h main/custom/ptp_l2_auth.cpp)
    set(modular_contract TRUE)
    foreach(path IN LISTS modular_paths)
        if(NOT EXISTS "${source_dir}/${path}")
            set(modular_contract FALSE)
        endif()
    endforeach()
    set(current_contract TRUE)
    foreach(path IN LISTS current_paths)
        if(NOT EXISTS "${source_dir}/${path}")
            set(current_contract FALSE)
        endif()
    endforeach()
    set(runtime_paths main/main.cpp)
    if(modular_contract)
        set(current_contract TRUE)
        set(paths ${modular_paths})
        set(runtime_paths ${modular_runtime_paths})
        set(provenance "public-source-contract-v2-not-runtime-attestation")
    elseif(current_contract)
        set(paths ${current_paths})
        set(provenance "public-source-contract-v2-not-runtime-attestation")
    else()
        foreach(path IN LISTS legacy_paths)
            if(NOT EXISTS "${source_dir}/${path}")
                return()
            endif()
        endforeach()
        set(paths ${legacy_paths})
        set(provenance "public-source-contract-v1-not-runtime-attestation")
    endif()
    set(fingerprint "")
    set(runtime "")
    set(runtime_text "")
    foreach(path IN LISTS paths)
        if(NOT EXISTS "${source_dir}/${path}")
            return()
        endif()
        if(NOT CMAKE_SCRIPT_MODE_FILE)
            set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${source_dir}/${path}")
        endif()
        file(READ "${source_dir}/${path}" text)
        # Comments must not satisfy either literal extraction or contract markers.
        string(REGEX REPLACE "/\\*([^*]|\\*+[^*/])*\\*+/" "" text "${text}")
        string(REGEX REPLACE "//[^\n]*" "" text "${text}")
        string(REGEX REPLACE "[ \t\r\n]+" " " normalized "${text}")
        if(path STREQUAL "main/ESP32TimeServerSettings.h")
            set(settings "${text}")
        elseif(path IN_LIST runtime_paths)
            string(APPEND runtime "${normalized} ")
            string(APPEND runtime_text "${text}\n")
        elseif(path STREQUAL "main/custom/ptp_master_selection.h" OR
               path STREQUAL "main/custom/ptp_l2_master_selection.h")
            set(selection "${normalized}")
        elseif(path STREQUAL "main/custom/ptp_protocol.h" OR
               path STREQUAL "main/custom/ptp_l2_protocol.h")
            set(protocol "${normalized}")
        else()
            set(auth "${normalized}")
        endif()
        file(SHA256 "${source_dir}/${path}" digest)
        string(APPEND fingerprint "${path}:${digest};")
    endforeach()
    set(runtime_selection_start
        "s_ptp_l2_master_selection.configure_before_start(ptpL2MasterSelectionEnabled, ptpL2ForeignAnnounceTimeoutSeconds * 1000000LL, 2000000LL << ptpL2LogAnnounceInterval)")
    string(FIND "${runtime}" "${runtime_selection_start}" runtime_selection)
    set(runtime_settings FALSE)
    if(current_contract AND runtime_selection GREATER_EQUAL 0)
        set(runtime_settings TRUE)
        ptp_read_cpp_policy_default("${settings}" bool ptpL2MasterSelectionEnabled selection_enabled)
        ptp_read_cpp_policy_default("${settings}" size_t ptpL2ForeignMasterCapacity foreign_capacity)
        ptp_read_cpp_policy_default("${settings}" int ptpL2Domain domain)
        ptp_read_cpp_policy_default("${settings}" int ptpL2LogAnnounceInterval log_announce)
        ptp_read_cpp_policy_default("${settings}" int ptpL2LogSyncInterval log_sync)
        ptp_read_cpp_policy_default("${settings}" int ptpL2ForeignAnnounceTimeoutSeconds foreign_timeout)
        ptp_read_cpp_policy_default("${settings}" bool ptpL2AuthenticationEnabled auth_enabled)
        ptp_read_cpp_policy_default("${settings}" bool ptpL2AuthenticationRequired auth_required)
        ptp_read_cpp_policy_default("${settings}" int ptpL2AuthenticationSpp auth_spp)
        ptp_read_cpp_policy_default("${settings}" uint32_t ptpL2AuthenticationActiveKeyId auth_key_id)
        ptp_read_cpp_policy_default("${settings}" bool ntpAuthenticationRequired ntp_required)
        foreach(field selection_enabled foreign_capacity domain log_announce log_sync foreign_timeout
                      auth_enabled auth_required auth_spp auth_key_id ntp_required)
            if("${${field}}" STREQUAL "")
                return()
            endif()
        endforeach()
    else()
        if(current_contract)
            set(prefix PTP_L2)
        else()
            set(prefix PTP)
        endif()
        set(names NTP_AUTHENTICATION_REQUIRED)
        foreach(suffix MASTER_SELECTION_ENABLED FOREIGN_MASTER_CAPACITY DOMAIN LOG_ANNOUNCE_INTERVAL LOG_SYNC_INTERVAL
                       FOREIGN_ANNOUNCE_TIMEOUT_SECONDS AUTHENTICATION_ENABLED AUTHENTICATION_REQUIRED AUTHENTICATION_SPP
                       AUTHENTICATION_ACTIVE_KEY_ID)
            list(APPEND names "${prefix}_${suffix}")
        endforeach()
        foreach(name IN LISTS names)
            string(REGEX MATCHALL "(^|\n)[ \t]*#[ \t]*define[ \t]+${name}[ \t]+[^\r\n]*" definitions "${settings}")
            list(LENGTH definitions count)
            if(NOT count EQUAL 1)
                return()
            endif()
            string(REGEX MATCH "define[ \t]+${name}[ \t]+(-?[0-9]+)[ \t]*$" literal "${definitions}")
            if(NOT literal)
                return()
            endif()
            set(${name} "${CMAKE_MATCH_1}")
        endforeach()
        set(selection_enabled "${${prefix}_MASTER_SELECTION_ENABLED}")
        set(foreign_capacity "${${prefix}_FOREIGN_MASTER_CAPACITY}")
        set(domain "${${prefix}_DOMAIN}")
        set(log_announce "${${prefix}_LOG_ANNOUNCE_INTERVAL}")
        set(log_sync "${${prefix}_LOG_SYNC_INTERVAL}")
        set(foreign_timeout "${${prefix}_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS}")
        set(auth_enabled "${${prefix}_AUTHENTICATION_ENABLED}")
        set(auth_required "${${prefix}_AUTHENTICATION_REQUIRED}")
        set(auth_spp "${${prefix}_AUTHENTICATION_SPP}")
        set(auth_key_id "${${prefix}_AUTHENTICATION_ACTIVE_KEY_ID}")
        set(ntp_required "${NTP_AUTHENTICATION_REQUIRED}")
    endif()
    if(selection_enabled LESS 0 OR selection_enabled GREATER 1 OR
       foreign_capacity LESS 1 OR foreign_capacity GREATER 32 OR
       domain LESS 0 OR domain GREATER 255 OR
       log_announce LESS 0 OR log_announce GREATER 4 OR
       log_sync LESS 0 OR log_sync GREATER 4 OR
       foreign_timeout LESS 1 OR foreign_timeout GREATER 3600 OR
       auth_enabled LESS 0 OR auth_enabled GREATER 1 OR
       auth_required LESS 0 OR auth_required GREATER 1 OR
       auth_required GREATER auth_enabled OR
       auth_spp LESS 0 OR auth_spp GREATER 255 OR
       auth_key_id LESS 1 OR auth_key_id GREATER 4294967295 OR
       ntp_required LESS 0 OR ntp_required GREATER 1)
        return()
    endif()
    string(REGEX MATCH "Gnss_Validity_Timeout_Us[ \t]*=[ \t]*([0-9]+)LL" qualification "${runtime_text}")
    if(NOT qualification)
        return()
    endif()
    set(qualification_us "${CMAKE_MATCH_1}")
    if(qualification_us LESS 1 OR qualification_us GREATER 120000000)
        return()
    endif()
    # Recognize the versioned timing/selection contract, not just its settings.
    if(current_contract)
        string(FIND "${runtime}" "ptp_time_qualified(ptpL2HoldoverDurationUs)" transport_holdover)
        if(transport_holdover GREATER_EQUAL 0)
            if(modular_contract AND runtime_settings)
                set(provenance "public-source-contract-v5-modular-defaults-not-runtime-attestation")
                # The shared qualification function is defined once for all PTP transports.
                set(qualification_definition "bool ptp_time_qualified(int64_t holdover_duration_us) {")
            elseif(modular_contract)
                return()
            elseif(runtime_settings)
                set(provenance "public-source-contract-v4-defaults-not-runtime-attestation")
                set(qualification_definition "static bool ptp_time_qualified(int64_t holdover_duration_us)")
            else()
                set(provenance "public-source-contract-v3-not-runtime-attestation")
                set(qualification_definition "static bool ptp_time_qualified(int64_t holdover_duration_us)")
            endif()
            set(timing_markers
                "ptp_time_qualified(ptpL2HoldoverDurationUs) && s_ptp_l2_tx_healthy.load(std::memory_order_acquire)"
                "${qualification_definition}"
                "const ntp_reply_status_t status = get_timing_reference_status(holdover_duration_us);"
                "status.stratum != 1) return false;"
                "const bool holdover = holdover_duration_us > 0")
            # The holdover bound may be inline or via the named holdover_used_us term.
            string(FIND "${runtime}" "pps_age_us - Gnss_Validity_Timeout_Us <= holdover_duration_us" inline_bound)
            string(FIND "${runtime}"
                "const int64_t holdover_used_us = pps_age_us > Gnss_Validity_Timeout_Us ? pps_age_us - Gnss_Validity_Timeout_Us : 0;"
                named_bound_term)
            string(FIND "${runtime}" "holdover_used_us <= holdover_duration_us" named_bound)
            if(inline_bound LESS 0 AND (named_bound_term LESS 0 OR named_bound LESS 0))
                return()
            endif()
        elseif(runtime_settings)
            return()
        else()
            set(timing_markers
                "ptp_time_qualified() && s_ptp_l2_tx_healthy.load(std::memory_order_acquire)"
                "status.stratum != 1 || status.holdover) return false;")
        endif()
        if(runtime_settings)
            set(selection_markers
                "MasterSelection<ptpL2ForeignMasterCapacity> s_ptp_l2_master_selection"
                "ptp_l2_policy_current() && ptp_time_qualified(ptpL2HoldoverDurationUs)")
        else()
            set(selection_markers
                "PTP_L2_MASTER_SELECTION_ENABLED != 0, PTP_L2_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS * 1000000LL"
                "2000000LL << PTP_L2_LOG_ANNOUNCE_INTERVAL")
        endif()
        set(runtime_markers
            ${timing_markers}
            ${selection_markers}
            "s_ptp_l2_master_selection.role(now_us) == ptp::SelectionRole::Master"
            "s_ptp_l2_master_selection.observe(parsed.announce_dataset, parsed.source_port_identity, parsed.sequence_id,"
            "gnss_timing_valid && last_gnss_valid_us > 0 && (now_us - last_gnss_valid_us) <= Gnss_Validity_Timeout_Us"
            "gnss_recent && !sync_stale && !faults.gnss_invalid"
            "last_pps_us > 0 && pps_age_us >= 0 && pps_age_us <= Gnss_Validity_Timeout_Us"
            "!has_sync_fault(faults) && pps_active && pps_recent && gnss_synchronized"
            "ptp_l2_auth_verify(message, message_length)")
    else()
        set(runtime_markers
            "ptp_time_qualified() && s_ptp_master_selection.role(now_us) == ptp::SelectionRole::Master"
            "PTP_MASTER_SELECTION_ENABLED != 0, PTP_FOREIGN_ANNOUNCE_TIMEOUT_SECONDS * 1000000LL"
            "2000000LL << PTP_LOG_ANNOUNCE_INTERVAL"
            "s_ptp_master_selection.observe(parsed.announce_dataset, parsed.source_port_identity, parsed.sequence_id,"
            "status.stratum != 1 || status.holdover) return false;"
            "gnss_timing_valid && last_gnss_valid_us > 0 && (now_us - last_gnss_valid_us) <= Gnss_Validity_Timeout_Us"
            "gnss_recent && !sync_stale && !faults.gnss_invalid"
            "last_pps_us > 0 && pps_age_us >= 0 && pps_age_us <= Gnss_Validity_Timeout_Us"
            "!has_sync_fault(faults) && pps_active && pps_recent && gnss_synchronized"
            "ptp_auth_verify(message, message_length)")
    endif()
    foreach(marker IN LISTS runtime_markers)
        string(FIND "${runtime}" "${marker}" found)
        if(found LESS 0)
            return()
        endif()
    endforeach()
    foreach(marker "advance == 0 || advance >= 0x8000" "entry.count >= 2"
                   "log_interval < -7 || log_interval > 4" "entry->last_seen_us = now_us"
                   "entry->timeout_us = interval_us * 3 > timeout_us_ ? interval_us * 3 : timeout_us_")
        string(FIND "${selection}" "${marker}" found)
        if(found LESS 0)
            return()
        endif()
    endforeach()
    string(FIND "${protocol}" "announce_dataset" found_protocol)
    if(runtime_settings)
        string(FIND "${auth}"
            "return ptpL2AuthenticationRequired ? ptp_l2_auth_result_t::authentication_required : ptp_l2_auth_result_t::unauthenticated;"
            found_auth)
    elseif(current_contract)
        string(FIND "${auth}" "PTP_L2_AUTHENTICATION_REQUIRED" found_auth)
    else()
        string(FIND "${auth}" "PTP_AUTHENTICATION_REQUIRED" found_auth)
    endif()
    if(found_protocol LESS 0 OR found_auth LESS 0)
        return()
    endif()
    math(EXPR foreign_ms "${foreign_timeout} * 1000")
    math(EXPR qualification_ms "(${qualification_us} + 999) / 1000")
    string(SHA256 fingerprint "${fingerprint}")
    set(PTP_POLICY_AVAILABLE 1 PARENT_SCOPE)
    set(PTP_POLICY_SELECTION ${selection_enabled} PARENT_SCOPE)
    set(PTP_POLICY_CAPACITY ${foreign_capacity} PARENT_SCOPE)
    set(PTP_POLICY_DOMAIN ${domain} PARENT_SCOPE)
    set(PTP_POLICY_LOG_ANNOUNCE ${log_announce} PARENT_SCOPE)
    set(PTP_POLICY_LOG_SYNC ${log_sync} PARENT_SCOPE)
    set(PTP_POLICY_FOREIGN_MS ${foreign_ms} PARENT_SCOPE)
    set(PTP_POLICY_QUALIFICATION_MS ${qualification_ms} PARENT_SCOPE)
    set(PTP_POLICY_AUTH_ENABLED ${auth_enabled} PARENT_SCOPE)
    set(PTP_POLICY_AUTH_REQUIRED ${auth_required} PARENT_SCOPE)
    set(PTP_POLICY_SPP ${auth_spp} PARENT_SCOPE)
    set(PTP_POLICY_KEY_ID ${auth_key_id} PARENT_SCOPE)
    set(PTP_POLICY_NTP_REQUIRED ${ntp_required} PARENT_SCOPE)
    set(PTP_POLICY_IDENTITY "${fingerprint}" PARENT_SCOPE)
    set(PTP_POLICY_PROVENANCE "${provenance}" PARENT_SCOPE)
endfunction()
