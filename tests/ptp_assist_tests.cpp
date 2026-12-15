#define PTP_TESTER_HOST_TEST
#include "../main/ptp_tester.h"
#include "../main/gnss_loss_checks.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <cerrno>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <stdexcept>
#include <string>
#include <utility>

namespace
{
    struct CombinedWorker;
    constexpr int AF_UNSPEC = 0;
    constexpr int AF_INET = 4;
    constexpr int AF_INET6 = 6;
    constexpr size_t NtpTestCount = 31;
    constexpr size_t PtpL2TestCount = static_cast<size_t>(ptp_tester::Test::Count);
    constexpr size_t PtpUdpTestCount = 39;
    constexpr size_t TestCount = NtpTestCount + PtpL2TestCount + PtpUdpTestCount;
    constexpr bool PtpTestsEnabled = true;
#ifdef PTP_TEST_AUTOMATION
    constexpr bool AutomateAssistedTesting = true;
#else
    constexpr bool AutomateAssistedTesting = false;
#endif
    constexpr int GnssRelayGpio = 3;
    constexpr int PpsRelayGpio = 4;
    constexpr int ServerLinkRelayGpio = 5;
    constexpr int DutPowerRelayGpio = 6;
    struct RunMetadata
    {
        ptp_tester::FirmwareMode mode = ptp_tester::FirmwareMode::Unknown;
    };
    enum class TestStatus
    {
        Running,
        AwaitingOperatorAction,
        Skipped,
        TimedOutAwaitingOperatorAction
    };
    struct TestResult
    {
        TestStatus status = TestStatus::Running;
    };
    constexpr uint32_t PtpOperatorPhaseTimeoutMs = 120000;
    constexpr uint32_t PtpObservationMs = 20000;
    constexpr uint32_t PtpResponseWindowMs = 500;
    struct
    {
        uint32_t ntp_holdover_seconds = 180;
    } s_profile;
    bool PtpNegativeTestsEnabled = true;
    bool PtpSuppressionTestEnabled = true;
    bool PtpAssistedTestsEnabled = true;
    bool PtpCombinedLoadEnabled = true;
    bool PtpKeyRotationTestEnabled = false;
    std::atomic<bool> s_tests_running{true};
    std::atomic<bool> s_ethernet_connected{true};
    std::atomic<uint32_t> s_tester_link_generation{1};
    std::array<TestResult, TestCount> s_results{};
    size_t s_active_test = TestCount - 1;
    uint32_t s_phase_token = 0;
    int64_t s_phase_deadline_us = 0;
    char s_phase_prompt[512] = {};
    bool s_phase_acknowledged = false;
    bool s_phase_skipped = false;
    bool s_phase_waiting = false;
    constexpr int s_state_mutex = 1;
    constexpr int portMAX_DELAY = -1;
    using TickType_t = uint32_t;
    constexpr TickType_t pdMS_TO_TICKS(uint32_t value) { return value; }
    void xSemaphoreTake(int, int) {}
    void xSemaphoreGive(int) {}

    enum class Action
    {
        Acknowledge,
        Skip,
        Stop,
        Disconnect,
        LinkGeneration,
        Timeout
    };
    Action s_action = Action::Acknowledge;
    int64_t s_now = 1000000;
    std::atomic<bool> s_stop{false};
    std::atomic<bool> &s_stop_tests_requested = s_stop;
    std::atomic<bool> s_stop_run_requested{false};
    using esp_err_t = int;
    using gpio_num_t = int;
    constexpr esp_err_t ESP_OK = 0;
    bool s_assisted_relays_ready = false;
    std::array<std::pair<int, uint32_t>, 16> s_gpio_writes{};
    size_t s_gpio_write_count = 0;
    int s_gpio_failure = -1;
    esp_err_t gpio_set_level(gpio_num_t pin, uint32_t level)
    {
        s_gpio_writes.at(s_gpio_write_count++) = {pin, level};
        return pin == s_gpio_failure ? -1 : ESP_OK;
    }
    const char *esp_err_to_name(esp_err_t) { return "ESP_OK"; }
    constexpr int HTTPD_400_BAD_REQUEST = 400;
    struct httpd_req_t
    {
        const char *token;
        int status = 200;
    };
    bool read_form_body(httpd_req_t *request, char *body, size_t size)
    {
        std::snprintf(body, size, "%s", request->token);
        return true;
    }
    bool form_value(const char *body, const char *, char *output, size_t size)
    {
        std::snprintf(output, size, "%s", body);
        return true;
    }
    esp_err_t httpd_resp_send_err(httpd_req_t *request, int status, const char *)
    {
        request->status = status;
        return 0;
    }
    void httpd_resp_set_status(httpd_req_t *request, const char *) { request->status = 409; }
    esp_err_t httpd_resp_sendstr(httpd_req_t *, const char *) { return 0; }
    esp_err_t respond_to_phase(httpd_req_t *request, bool skip);
    uint32_t s_delay_calls = 0;
    uint32_t s_poll_calls = 0;
    bool s_poll_succeeds = true;
    std::string s_captured_prompt;
    size_t s_assertions = 0;

    void check(bool condition, const char *message)
    {
        ++s_assertions;
        if (!condition)
            throw std::runtime_error(message);
    }

    int64_t esp_timer_get_time() { return s_now; }

    void vTaskDelay(TickType_t ticks)
    {
        check(s_phase_waiting && s_results[s_active_test].status == TestStatus::AwaitingOperatorAction,
              "prompt is visible and awaiting action while the task waits");
        s_captured_prompt = s_phase_prompt;
        s_now += s_action == Action::Timeout ? static_cast<int64_t>(PtpOperatorPhaseTimeoutMs) * 1000
                                             : static_cast<int64_t>(ticks) * 1000;
        if (++s_delay_calls < 2)
            return;
        switch (s_action)
        {
        case Action::Acknowledge:
            s_phase_acknowledged = true;
            break;
        case Action::Skip:
        {
            char token[16];
            std::snprintf(token, sizeof(token), "%lu", static_cast<unsigned long>(s_phase_token));
            httpd_req_t request{token};
            respond_to_phase(&request, true);
            check(request.status == 200, "current Skip request is accepted");
            break;
        }
        case Action::Stop:
            s_stop.store(true);
            break;
        case Action::Disconnect:
            s_ethernet_connected.store(false);
            break;
        case Action::LinkGeneration:
            s_tester_link_generation.fetch_add(1);
            break;
        case Action::Timeout:
            break;
        }
    }

    bool append_detail(char *output, size_t size, const char *format, ...)
    {
        const size_t used = std::strlen(output);
        va_list args;
        va_start(args, format);
        const int written = std::vsnprintf(output + used, size - used, format, args);
        va_end(args);
        return written >= 0 && static_cast<size_t>(written) < size - used;
    }

#include "ptp_assist_production.inc"

    bool s_holdover_confirms = true;
    unsigned s_holdover_checks = 0;
    bool automated_ntp_holdover_phase(PtpRunContext *, bool, int64_t, const std::atomic<bool> &,
                                      ptp_tester::AssistPoll, void *)
    {
        ++s_holdover_checks;
        return s_holdover_confirms;
    }

    const char *setting_for(TestDefinition::Kind kind)
    {
        TestDefinition test{};
        test.kind = kind;
        return disabled_ptp_setting(test);
    }

    void reset(Action action = Action::Acknowledge)
    {
        s_action = action;
        s_now = 1000000;
        s_stop.store(false);
        s_stop_run_requested.store(false);
        s_tests_running.store(true);
        s_ethernet_connected.store(true);
        s_tester_link_generation.store(1);
        s_active_test = TestCount - 1;
        s_phase_token = 0;
        s_phase_waiting = s_phase_acknowledged = s_phase_skipped = false;
        s_phase_prompt[0] = '\0';
        s_results.fill(TestResult{});
        s_delay_calls = s_poll_calls = 0;
        s_poll_succeeds = true;
        s_captured_prompt.clear();
        PtpAssistedTestsEnabled = PtpSuppressionTestEnabled = PtpNegativeTestsEnabled = PtpCombinedLoadEnabled = true;
        PtpKeyRotationTestEnabled = false;
    }

    bool poll(void *context)
    {
        check(context == &s_poll_calls, "cooperative poll receives its own context");
        check(s_phase_waiting, "poll executes while the prompt is still active");
        ++s_poll_calls;
        return s_poll_succeeds;
    }

    bool assist(bool restoration, PtpRunContext &context)
    {
        return ptp_assist(ptp_tester::Test::StandbyRecovery, restoration, s_stop, &context, poll, &s_poll_calls);
    }

    void prompt_polling_and_scope()
    {
        for (bool restoration : {false, true})
        {
            reset();
            PtpRunContext context{};
            check(assist(restoration, context), "both standby operator phases accept valid acknowledgements");
            check(s_poll_calls >= 3 && !context.missing_action && !context.skipped && !context.action_timed_out,
                  "foreign refresh/RX polling continues throughout both acknowledgement waits");
            check(s_phase_deadline_us == 121000000 && s_captured_prompt.find("2 minutes") != std::string::npos,
                  "standby GNSS phases allow exactly two minutes per prompt");
            check(s_captured_prompt.find("GNSS") != std::string::npos &&
                      s_captured_prompt.find("PPS") != std::string::npos &&
                      s_captured_prompt.find("foreign master") != std::string::npos &&
                      s_captured_prompt.find("restore GNSS manually") != std::string::npos,
                  "scope, foreign refresh and manual restoration instructions are explicit");
            check(s_captured_prompt.find(restoration ? "fresh GNSS/PPS qualification" : "wire silence alone") != std::string::npos,
                  "operator verifies the actual GNSS state instead of inferring it from standby silence");
            check(std::strstr(context.phases, "operator acknowledged") != nullptr &&
                      std::strstr(context.phases, restoration ? "Restoration" : "Injection") != nullptr,
                  "both operator acknowledgements appear in detailed evidence");
            check(!s_phase_waiting && s_phase_prompt[0] == '\0' &&
                      s_results[s_active_test].status == TestStatus::Running,
                  "acknowledgement clears the prompt and restores running status");
        }
        for (auto test : {ptp_tester::Test::GnssRecovery, ptp_tester::Test::PpsRecovery,
                          ptp_tester::Test::LinkRecovery, ptp_tester::Test::RestartRecovery})
        {
            for (bool restoration : {false, true})
            {
                reset();
                PtpRunContext context{};
                check(ptp_assist(test, restoration, s_stop, &context, nullptr, nullptr),
                      "existing assisted tests still work without a cooperative poll");
                check(s_poll_calls == 0 && !context.missing_action, "null poll preserves existing assistance behavior");
                check(operator_phase_timeout_ms(test) == PtpOperatorPhaseTimeoutMs &&
                          s_phase_deadline_us == 121000000 &&
                          s_captured_prompt.find("2 minutes") != std::string::npos,
                      "all GNSS/PPS/link/restart phases allow exactly two minutes");
            }
        }
        for (bool restoration : {false, true})
        {
            reset(Action::Timeout);
            PtpRunContext context{};
            check(!ptp_assist(ptp_tester::Test::RestartRecovery, restoration, s_stop, &context, nullptr, nullptr) &&
                      context.action_timed_out && s_now == 121000000 &&
                      s_results[s_active_test].status == TestStatus::TimedOutAwaitingOperatorAction,
                  "both restart/OTA phases time out after exactly two minutes without acknowledgement");
        }
        for (auto test : {ptp_tester::Test::StandbyPpsRecovery, ptp_tester::Test::StandbyLinkRecovery,
                          ptp_tester::Test::StandbyRestartRecovery})
        {
            for (bool restoration : {false, true})
            {
                reset();
                PtpRunContext context{};
                check(ptp_assist(test, restoration, s_stop, &context, poll, &s_poll_calls),
                      "new standby fault and restoration prompts accept operator acknowledgements");
                check(s_poll_calls >= 3 && s_captured_prompt.find("foreign master") != std::string::npos &&
                          s_captured_prompt.find("tester link") != std::string::npos,
                      "new standby prompts keep refreshing candidates and distinguish the tester link");
                check(operator_phase_timeout_ms(test) == PtpOperatorPhaseTimeoutMs &&
                          s_captured_prompt.find("2 minutes") != std::string::npos,
                      "new standby interactions allow two-minute operator phases");
            }
        }
        for (auto phase : {ptp_tester::Test::KeyRotationReady, ptp_tester::Test::KeyRotation,
                           ptp_tester::Test::KeyRotationRestore})
        {
            for (bool restoration : {false, true})
            {
                reset();
                PtpRunContext context{};
                check(ptp_assist(phase, restoration, s_stop, &context, nullptr, nullptr) &&
                          s_captured_prompt.find("fixture") != std::string::npos &&
                          s_captured_prompt.find("key") != std::string::npos,
                      "rotation phases require explicit fixture and key confirmation");
                check(operator_phase_timeout_ms(phase) == PtpOperatorPhaseTimeoutMs &&
                          s_captured_prompt.find("2 minutes") != std::string::npos,
                      "rotation phases allow two minutes per operator prompt");
                check(s_captured_prompt.find("0123456789") == std::string::npos,
                      "operator prompts do not expose fixture or profile key values");
            }
        }
        for (bool restoration : {false, true})
        {
            reset();
            PtpRunContext context{};
            check(ptp_assist(ptp_tester::Test::StandbyExpiryUnqualified, restoration, s_stop, &context,
                             restoration ? nullptr : poll, restoration ? nullptr : &s_poll_calls),
                  "unqualified-expiry phases require explicit operator acknowledgement");
            check(s_captured_prompt.find("generation") != std::string::npos &&
                      s_captured_prompt.find("GNSS") != std::string::npos &&
                      s_captured_prompt.find(restoration ? "no longer being refreshed" : "unqualified") != std::string::npos,
                  "the operator independently confirms timing, generation and whether foreign refresh continues");
            check(s_phase_deadline_us == 121000000 && s_captured_prompt.find("2 minutes") != std::string::npos,
                  "unqualified-expiry phases allow two minutes per prompt");
        }
        for (bool restoration : {false, true})
        {
            reset();
            PtpRunContext context{};
            check(ptp_assist(ptp_tester::Test::SelectionNtpHoldover, restoration, s_stop, &context, poll, &s_poll_calls),
                  "loaded NTP holdover phases accept explicit operator confirmation");
            check(s_poll_calls >= 3 && s_captured_prompt.find("GNSS") != std::string::npos &&
                      s_captured_prompt.find("foreign master") != std::string::npos &&
                      (restoration || s_captured_prompt.find("NTP holdover") != std::string::npos),
                  "the candidate stays refreshed and the operator independently confirms holdover");
            check(s_phase_deadline_us == 121000000 && s_captured_prompt.find("2 minutes") != std::string::npos,
                  "NTP holdover phases allow two minutes per prompt");
        }
        reset();
        PtpRunContext context{};
        check(ptp_assist(ptp_tester::Test::TimingRestore, true, s_stop, &context, nullptr, nullptr) &&
                  s_captured_prompt.find("qualification") != std::string::npos &&
                  s_captured_prompt.find("tester link") != std::string::npos,
              "interrupted timing fixtures require an explicit qualified restoration acknowledgement");
        check(s_phase_deadline_us == 121000000 && s_captured_prompt.find("2 minutes") != std::string::npos,
              "timing restoration allows two minutes for acknowledgement");
    }

    void service_toggle_prompts()
    {
        struct ServiceCase
        {
            unsigned number;
            const char *webui_name;
            bool ntp;
            bool udp;
        };
        const ServiceCase services[] = {{91, "NTP", true, false},
                                        {102, "PTP L2", false, false},
                                        {117, "PTP L3 UDP", false, true}};
        for (const auto &service : services)
        {
            reset();
            s_active_test = test_index_for_number(service.number);
            check(s_active_test < TestCount, "service-toggle test has a public catalog entry");
            PtpRunContext context{};
            context.ntp_toggle = service.ntp;
            context.udp = service.udp;
            for (bool restoration : {false, true})
            {
                s_delay_calls = s_poll_calls = 0;
                const int64_t deadline = s_now + 120000000;
                check(ptp_assist(ptp_tester::Test::ServiceToggle, restoration, s_stop, &context, poll, &s_poll_calls),
                      "WebUI service-toggle phases accept explicit operator acknowledgements");
                const std::string instruction = std::string(restoration ? "enable only " : "disable only ") +
                                                service.webui_name + " and apply the change";
                check(s_captured_prompt.find("DUT WebUI") != std::string::npos &&
                          s_captured_prompt.find(instruction) != std::string::npos &&
                          s_captured_prompt.find("without restarting") != std::string::npos,
                      "each prompt names only the selected service and tells the operator not to restart");
                check(s_captured_prompt.find(restoration ? "verify recovery" : "re-enable it manually") != std::string::npos,
                      "disable prompts explain manual cleanup and re-enable prompts explain recovery checks");
                check(s_poll_calls >= 3 && s_phase_deadline_us == deadline &&
                          s_captured_prompt.find("2 minutes") != std::string::npos,
                      "both service-toggle waits poll cooperatively and allow two minutes");
                check(s_phase_token == (restoration ? 2U : 1U) && !s_phase_waiting && s_phase_prompt[0] == '\0' &&
                          s_results[s_active_test].status == TestStatus::Running,
                      "each phase uses its own token and clears AwaitingOperatorAction on acknowledgement");
            }
            const std::string phases = context.phases;
            const auto disable_ack = phases.find("Injection phase: operator acknowledged");
            const auto enable_request = phases.find("Restoration phase requested");
            const auto enable_ack = phases.find("Restoration phase: operator acknowledged");
            check(disable_ack < enable_request && enable_request < enable_ack && enable_ack != std::string::npos,
                  "disable acknowledgement precedes the re-enable request and acknowledgement in evidence");
        }

        reset();
        s_active_test = test_index_for_number(102);
        PtpRunContext context{};
        check(ptp_assist(ptp_tester::Test::ServiceToggleRestore, true, s_stop, &context, nullptr, nullptr) &&
                  s_captured_prompt.find("DUT WebUI") != std::string::npos &&
                  s_captured_prompt.find("enable only PTP L2 and apply the change") != std::string::npos &&
                  s_captured_prompt.find("verify recovery") != std::string::npos &&
                  s_phase_deadline_us == 121000000,
              "pending PTP L2 restoration requires re-enabling only PTP L2 and acknowledging within two minutes");
    }

    void interruption_and_skip()
    {
        reset();
        s_poll_succeeds = false;
        PtpRunContext failed{};
        check(!assist(false, failed) && failed.missing_action && !failed.action_timed_out,
              "refresh/RX failure rejects the phase without pretending it timed out");
        check(s_poll_calls == 1 && s_delay_calls == 0 &&
                  std::strstr(failed.phases, "observation/refresh failed") != nullptr,
              "failed polling is surfaced immediately in detailed evidence");
        for (Action action : {Action::Skip, Action::Stop, Action::Disconnect, Action::LinkGeneration, Action::Timeout})
        {
            reset(action);
            PtpRunContext context{};
            check(!assist(true, context), "skip, stop, timeout and tester link changes cannot acknowledge restoration");
            check(!s_phase_waiting && s_phase_prompt[0] == '\0', "all interrupted prompts are cleared");
            if (action == Action::Skip)
            {
                check(context.skipped && !context.action_timed_out &&
                          s_results[s_active_test].status == TestStatus::Skipped,
                      "skip remains Skipped, not a failure or timeout");
                const uint32_t token = s_phase_token;
                const uint32_t polls = s_poll_calls;
                check(s_delay_calls == 2 && s_now == 1100000,
                      "skip exits the operator wait within its 50 ms polling interval");
                check(!assist(false, context) && context.skipped && s_phase_token == token &&
                          s_poll_calls == polls && !s_phase_waiting,
                      "skipped tests cannot reopen a later phase or resume foreign refresh");
                check(s_stop_tests_requested.load() && !s_stop_run_requested.load(),
                      "Skip cancels current workers without stopping the remaining run");
            }
            else if (action == Action::Timeout)
                check(context.action_timed_out && context.missing_action &&
                          s_results[s_active_test].status == TestStatus::TimedOutAwaitingOperatorAction,
                      "missing acknowledgement retains the distinct timeout result");
            else
                check(context.missing_action && !context.action_timed_out,
                      "cancellation and tester link loss remain inconclusive, not operator timeouts");
            if (action == Action::Disconnect || action == Action::LinkGeneration)
                check(std::strstr(context.phases, "Tester Ethernet link changed") != nullptr,
                      "tester link disruption is not attributed to the DUT");
        }
        for (const char *token : {"0", "invalid", "8", "4294967296"})
        {
            reset();
            s_phase_token = 7;
            s_phase_waiting = true;
            s_phase_deadline_us = s_now + 1000000;
            httpd_req_t request{token};
            respond_to_phase(&request, true);
            check(request.status != 200 && !s_stop_tests_requested.load() && !s_phase_skipped,
                  "invalid or stale Skip requests cannot cancel a test");
        }
    }

    void both_opt_ins()
    {
        for (bool assisted : {false, true})
            for (bool suppression : {false, true})
            {
                reset();
                PtpAssistedTestsEnabled = assisted;
                PtpSuppressionTestEnabled = suppression;
                check((setting_for(TestDefinition::Kind::NtpServiceToggle) == nullptr) == assisted &&
                          (setting_for(TestDefinition::Kind::PtpServiceToggle) == nullptr) == assisted,
                      "NTP and PTP service toggles require the assisted-test opt-in only");
                const char *disabled = setting_for(TestDefinition::Kind::PtpStandbyRecovery);
                check((disabled == nullptr) == (assisted && suppression),
                      "standby recovery is disabled unless both independent opt-ins are enabled");
                check((setting_for(TestDefinition::Kind::PtpStandbyExpiryUnqualified) == nullptr) ==
                          (assisted && suppression),
                      "unqualified candidate expiry also requires assisted and foreign-master opt-ins");
                check((setting_for(TestDefinition::Kind::PtpSelectionNtpHoldover) == nullptr) ==
                          (assisted && suppression),
                      "NTP holdover under load requires assisted and foreign-master opt-ins");
                check((setting_for(TestDefinition::Kind::PtpSelectionNtpPolicyLoad) == nullptr) == suppression,
                      "NTP key-policy load also requires foreign-master opt-in");
                if (disabled != nullptr)
                    check(std::strcmp(disabled, assisted ? "PtpSuppressionTestEnabled" : "PtpAssistedTestsEnabled") == 0,
                          "UI/report identify the exact disabled setting");
                check((setting_for(TestDefinition::Kind::PtpGnssRecovery) == nullptr) == assisted &&
                          (setting_for(TestDefinition::Kind::PtpForeignAnnounce) == nullptr) == suppression,
                      "existing assisted and foreign-master tests keep their own opt-in semantics");
            }
        for (bool negative : {false, true})
            for (bool suppression : {false, true})
            {
                PtpNegativeTestsEnabled = negative;
                PtpSuppressionTestEnabled = suppression;
                PtpAssistedTestsEnabled = false;
                const char *disabled = setting_for(TestDefinition::Kind::PtpOptionalSignedRejection);
                check((disabled == nullptr) == (negative && suppression),
                      "optional signed-input rejection requires negative and foreign-master opt-ins, not assistance");
                if (disabled != nullptr)
                    check(std::strcmp(disabled, negative ? "PtpSuppressionTestEnabled" : "PtpNegativeTestsEnabled") == 0,
                          "optional rejection UI/report identify the exact disabled setting");
            }
        for (bool assisted : {false, true})
            for (bool negative : {false, true})
                for (bool rotation : {false, true})
                {
                    PtpAssistedTestsEnabled = assisted;
                    PtpNegativeTestsEnabled = negative;
                    PtpKeyRotationTestEnabled = rotation;
                    check((setting_for(TestDefinition::Kind::PtpKeyRotation) == nullptr) ==
                              (assisted && negative && rotation),
                          "staged rotation requires all three independent safety opt-ins");
                }
        for (bool combined : {false, true})
            for (bool suppression : {false, true})
            {
                PtpCombinedLoadEnabled = combined;
                PtpSuppressionTestEnabled = suppression;
                check((setting_for(TestDefinition::Kind::PtpSelectionNtpLoad) == nullptr) ==
                          (combined && suppression),
                      "selection-aware NTP load requires both load and foreign-master opt-ins");
            }
        for (bool combined : {false, true})
            for (bool suppression : {false, true})
                for (bool enabled : {false, true})
                {
                    PtpCombinedLoadEnabled = combined;
                    PtpSuppressionTestEnabled = suppression;
                    PtpNegativeTestsEnabled = PtpAssistedTestsEnabled = enabled;
                    check((setting_for(TestDefinition::Kind::PtpSelectionNtpPolicyLoad) == nullptr) ==
                              (combined && suppression && enabled),
                          "loaded NTP negative probes require load, foreign-master and negative opt-ins");
                    check((setting_for(TestDefinition::Kind::PtpSelectionNtpHoldover) == nullptr) ==
                              (combined && suppression && enabled),
                          "loaded NTP holdover requires load, foreign-master and assisted opt-ins");
                }
    }

    void dual_relay_automation()
    {
        {
            reset();
            s_assisted_relays_ready = true;
            s_gpio_write_count = 0;
            s_gpio_failure = -1;
            s_stop.store(true);
            PtpRunContext context{};
            context.relay_gpio = ServerLinkRelayGpio;
            check(!ptp_assist(ptp_tester::Test::LinkRecovery, true, s_stop, &context, nullptr, nullptr) &&
                      s_gpio_write_count == 1 &&
                      s_gpio_writes[0] == std::make_pair(ServerLinkRelayGpio, uint32_t{0}),
                  "automated relay restoration is attempted even after cancellation");
        }
        for (const int failure_pin : {-1, 3, 4})
        {
            reset();
            s_assisted_relays_ready = true;
            s_gpio_write_count = 0;
            s_gpio_failure = failure_pin;
            PtpRunContext context{};
            context.relay_gpio = 3;
            context.secondary_relay_gpio = 4;
            const bool injected = ptp_assist(ptp_tester::Test::ExtendedGnssLoss, false, s_stop, &context, nullptr, nullptr);
            check(injected == (failure_pin < 0), "either relay switching failure prevents successful injection");
            check(s_gpio_write_count == 2 && s_gpio_writes[0] == std::make_pair(3, uint32_t{1}) &&
                      s_gpio_writes[1] == std::make_pair(4, uint32_t{1}),
                  "extended loss disconnects both UART and PPS without an operator prompt");
            s_gpio_failure = -1;
            check(ptp_assist(ptp_tester::Test::ExtendedGnssLoss, true, s_stop, &context, nullptr, nullptr),
                  "restoration is available after a failed injection");
            check(s_gpio_write_count == 4 && s_gpio_writes[2] == std::make_pair(3, uint32_t{0}) &&
                      s_gpio_writes[3] == std::make_pair(4, uint32_t{0}),
                  "extended-loss restoration reconnects both UART and PPS");
            check(s_delay_calls == 0 && !s_phase_waiting, "automated dual-relay phases do not wait for acknowledgement");
            check(std::strstr(context.phases, "secondary GPIO4") != nullptr,
                  "evidence includes the secondary relay transition");
        }
        for (const bool confirms : {true, false})
        {
            reset();
            s_assisted_relays_ready = true;
            s_gpio_write_count = 0;
            s_gpio_failure = -1;
            s_holdover_checks = 0;
            s_holdover_confirms = confirms;
            PtpRunContext context{};
            context.relay_gpio = 3;
            context.secondary_relay_gpio = 4;
            check(ptp_assist(ptp_tester::Test::SelectionNtpHoldover, false, s_stop, &context, nullptr, nullptr) == confirms &&
                      s_holdover_checks == 1 && context.missing_action == !confirms && s_delay_calls == 0,
                  "automated NTP holdover injection succeeds only after the tester confirms holdover");
            check(s_gpio_writes[0] == std::make_pair(3, uint32_t{1}) && s_gpio_writes[1] == std::make_pair(4, uint32_t{1}),
                  "automated NTP holdover removes both GNSS UART and PPS");
            check(confirms ? s_gpio_write_count == 2
                           : s_gpio_write_count == 4 && s_gpio_writes[2] == std::make_pair(3, uint32_t{0}) &&
                                 s_gpio_writes[3] == std::make_pair(4, uint32_t{0}) &&
                                 std::strstr(context.phases, "not confirmed") != nullptr,
                  "unconfirmed holdover restores the fixture immediately");
        }
        {
            reset();
            s_assisted_relays_ready = true;
            s_gpio_write_count = 0;
            s_holdover_checks = 0;
            s_holdover_confirms = true;
            s_profile.ntp_holdover_seconds = 30;
            PtpRunContext context{};
            context.relay_gpio = 3;
            context.secondary_relay_gpio = 4;
            check(!ptp_assist(ptp_tester::Test::SelectionNtpHoldover, false, s_stop, &context, nullptr, nullptr) &&
                      context.missing_action && s_gpio_write_count == 0 && s_holdover_checks == 0 &&
                      std::strstr(context.phases, "shorter") != nullptr,
                  "too-short NTP holdover is reported before any fault is injected");
            s_profile.ntp_holdover_seconds = 180;
        }
    }

    void catalog_and_dispatch()
    {
        check(test_index_for_number(0) == TestCount && test_index_for_number(118) == TestCount,
              "unknown public test numbers cannot select array entries");
        std::array<bool, TestCount> seen{};
        std::array<bool, PtpL2TestCount> l2_seen{};
        std::array<unsigned, 10> groups{};
        bool assisted_seen = false;
        const auto requires_manual_action = [](unsigned number)
        {
            return number >= 89 && (!AutomateAssistedTesting || number == 91 || number == 101 ||
                                    number == 102 || number == 117);
        };
        for (size_t position = 0; position < TestCount; ++position)
        {
            const size_t index = TestOrder[position];
            check(index < TestCount && !seen[index] && TestNumbers[index] == position + 1,
                  "UI/report ordering exposes every real catalog entry exactly once with sequential numbers");
            seen[index] = true;
            check(Tests[index].number == position + 1 && test_index_for_number(Tests[index].number) == index,
                  "explicit registry numbers drive public selection independently of private indexes");
            check(Tests[index].name && Tests[index].name[0] && Tests[index].description && Tests[index].description[0],
                  "every selectable/reportable test has a name and description");
            if (is_ptp_l2_test(Tests[index]))
            {
                const size_t id = static_cast<size_t>(ptp_test_id(Tests[index]));
                check(id < PtpL2TestCount && !l2_seen[id], "each PTP L2 entry has a unique stable engine ID");
                l2_seen[id] = true;
                check(std::strncmp(Tests[index].name, "PTP L2", 6) == 0, "all PTP L2 names identify L2");
            }

            const auto &test = Tests[index];
            if (is_ptp_udp_test(test))
            {
                const char *label = test.udp_test == ptp_tester::UdpTest::ServiceToggle ? "PTP L3 " : "PTP L3 UDP ";
                check(std::strstr(test.name, label) != nullptr, "each UDP entry identifies its transport");
            }
            const bool has_assisted_phase = test_has_assisted_phase(test);
            const bool assisted = requires_manual_action(test.number);
            check(test_requires_operator(test) == assisted &&
                      std::strcmp(test_assistance_suffix(test), assisted ? " (assisted)" : "") == 0,
                  "only tests requiring a manual phase are classified and labeled as assisted");
            const size_t group = test.kind == TestDefinition::Kind::Ping                                       ? 0
                                 : !is_ptp_test(test)                                                         ? (has_assisted_phase ? 9 : 1)
                                 : is_ptp_l2_test(test) && test_involves_ntp(test) && !has_assisted_phase      ? 2
                                 : is_ptp_l2_test(test) && !has_assisted_phase                                 ? 3
                                 : is_ptp_udp_test(test) && test.family == AF_INET && !has_assisted_phase      ? 4
                                 : is_ptp_udp_test(test) && test.family == AF_INET6 && !has_assisted_phase     ? 5
                                 : is_ptp_udp_test(test) && !has_assisted_phase                                ? 6
                                 : is_ptp_l2_test(test)                                                        ? 7
                                                                                                               : 8;
            check(group == (position < 2 ? 0 : position < 28 ? 1
                                           : position < 33   ? 2
                                           : position < 62   ? 3
                                           : position < 74   ? 4
                                           : position < 82   ? 5
                                           : position < 84   ? 6
                                           : position < 88   ? 5
                                           : position < 91   ? 9
                                           : position < 104  ? 7
                                                             : 8),
                  "catalog follows requested transport and assistance groups");
            check(!assisted_seen || has_assisted_phase, "no test without a fixture phase follows one with a fixture phase");
            assisted_seen |= has_assisted_phase;
            ++groups[group];
        }
        check(groups == std::array<unsigned, 10>{{2, 26, 5, 29, 12, 12, 2, 13, 13, 3}},
              "all requested groups contain the expected number of tests");
        check(std::all_of(l2_seen.begin(), l2_seen.end(), [](bool value)
                          { return value; }),
              "all stable PTP L2 engine IDs are present");
        const auto &ntp_service_toggle = Tests[test_index_for_number(91)];
        const auto &ptp_l2_service_toggle = Tests[test_index_for_number(102)];
        const auto &ptp_l3_service_toggle = Tests[test_index_for_number(117)];
        check(TestCount == 117 && TestOrder[0] == 0 && TestOrder[1] == 1 &&
                  Tests[30].kind == TestDefinition::Kind::PtpSelectionNtpPolicyLoad &&
                  Tests[31].kind == TestDefinition::Kind::PtpIpv4NtpTimeConsistency && Tests[31].number == 32 &&
                  Tests[32].kind == TestDefinition::Kind::PtpIpv6NtpTimeConsistency && Tests[32].number == 33 &&
                  Tests[33].kind == TestDefinition::Kind::PtpAnnounce &&
                  Tests[34].kind == TestDefinition::Kind::PtpHardwareTimestamps &&
                  Tests[62].family == AF_INET && Tests[62].udp_test == ptp_tester::UdpTest::CombinedLoad &&
                  Tests[63].family == AF_INET && Tests[63].udp_test == ptp_tester::UdpTest::HardwareTimestamps &&
                  Tests[74].family == AF_INET6 && Tests[74].udp_test == ptp_tester::UdpTest::CombinedLoad &&
                  Tests[75].family == AF_INET6 && Tests[75].udp_test == ptp_tester::UdpTest::HardwareTimestamps &&
                  Tests[82].family == AF_UNSPEC && Tests[82].udp_test == ptp_tester::UdpTest::CombinedLoad &&
                  Tests[83].udp_test == ptp_tester::UdpTest::Simultaneous &&
                  Tests[84].family == AF_INET6 && Tests[84].udp_test == ptp_tester::UdpTest::HeaderConformance &&
                  ntp_service_toggle.number == 91 && ntp_service_toggle.family == AF_UNSPEC &&
                  ntp_service_toggle.kind == TestDefinition::Kind::NtpServiceToggle &&
                  ptp_l2_service_toggle.number == 102 && ptp_l2_service_toggle.family == AF_UNSPEC &&
                  ptp_l2_service_toggle.kind == TestDefinition::Kind::PtpServiceToggle &&
                  ptp_test_id(ptp_l2_service_toggle) == ptp_tester::Test::ServiceToggle &&
                  Tests[test_index_for_number(101)].kind == TestDefinition::Kind::PtpKeyRotation &&
                  ptp_l3_service_toggle.number == 117 && ptp_l3_service_toggle.family == AF_UNSPEC &&
                  ptp_l3_service_toggle.kind == TestDefinition::Kind::PtpUdp &&
                  ptp_l3_service_toggle.udp_test == ptp_tester::UdpTest::ServiceToggle &&
                  Tests[91].kind == TestDefinition::Kind::PtpSelectionNtpHoldover && Tests[91].number == 92 &&
                  Tests[92].kind == TestDefinition::Kind::PtpStandbyExpiryUnqualified && Tests[92].number == 93 &&
                  Tests[93].kind == TestDefinition::Kind::PtpGnssRecovery && Tests[93].number == 94 &&
                  Tests[102].kind == TestDefinition::Kind::PtpStandbyRecovery && Tests[102].number == 103,
              "catalog places each service-toggle test in its transport's assisted block and shifts later IDs");
        check(test_has_assisted_phase(ntp_service_toggle) && test_has_assisted_phase(ptp_l2_service_toggle) &&
                  test_has_assisted_phase(ptp_l3_service_toggle) &&
                  test_requires_operator(ntp_service_toggle) && test_requires_operator(ptp_l2_service_toggle) &&
                  test_requires_operator(ptp_l3_service_toggle),
              "all three WebUI service toggles require operator-assisted phases");
        check(ptp_test_id(Tests[31]) == ptp_tester::Test::Ipv4NtpTimeConsistency &&
                  ptp_test_id(Tests[32]) == ptp_tester::Test::Ipv6NtpTimeConsistency &&
                  test_involves_ntp(Tests[31]) && test_involves_ntp(Tests[32]) &&
                  !test_has_assisted_phase(Tests[31]) && !test_has_assisted_phase(Tests[32]),
              "PTP L2 / NTP time comparisons are unattended NTP-involving L2 tests after the combined-load tests");
        for (size_t index : {size_t{2}, size_t{3}, size_t{15}, size_t{16}})
            check(std::strstr(Tests[index].description, "rejected") &&
                      std::strstr(Tests[index].description, "authenticated"),
                  "standard NTP descriptions explicitly state required-policy rejection and signed controls");
        for (size_t index : {size_t{4}, size_t{10}, size_t{17}, size_t{23}})
            check(std::strstr(Tests[index].description, "authenticated") &&
                      std::strstr(Tests[index].description, "required"),
                  "interleaved and stress descriptions identify their required-policy signed mode");
        for (size_t index : {size_t{7}, size_t{8}, size_t{9}, size_t{20}, size_t{21}, size_t{22}})
            check(std::strstr(Tests[index].description, "before/after controls") != nullptr,
                  "standalone NTP negative-test descriptions disclose their healthy controls");
        struct ModeCase
        {
            ptp_tester::FirmwareMode mode;
            bool ntp, l2, l3, unknown;
        };
        const std::array<ModeCase, 8> modes{{{ptp_tester::FirmwareMode::Unknown, false, false, false, true},
                                             {ptp_tester::FirmwareMode::NtpOnly, true, false, false, false},
                                             {ptp_tester::FirmwareMode::PtpOnly, false, true, false, false},
                                             {ptp_tester::FirmwareMode::PtpL3Only, false, false, true, false},
                                             {ptp_tester::FirmwareMode::Combined, true, true, false, false},
                                             {ptp_tester::FirmwareMode::NtpPtpL3, true, false, true, false},
                                             {ptp_tester::FirmwareMode::PtpL2PtpL3, false, true, true, false},
                                             {ptp_tester::FirmwareMode::NtpPtpL2PtpL3, true, true, true, false}}};
        for (const ModeCase &mode : modes)
        {
            TestRequest request{};
            request.metadata.mode = mode.mode;
            request.udp_ipv4_configured = request.udp_ipv6_configured = true;
            for (size_t index = 0; index < TestCount; ++index)
            {
                const auto &test = Tests[index];
                const bool l2 = is_ptp_l2_test(test), l3 = is_ptp_udp_test(test);
                const bool assisted = requires_manual_action(test.number);
                const bool expected = test.kind == TestDefinition::Kind::Ping            ? mode.mode != ptp_tester::FirmwareMode::PtpOnly
                                      : !l2 && !l3                                       ? mode.unknown || mode.ntp
                                      : l2 && test.kind == TestDefinition::Kind::PtpOnly ? mode.mode == ptp_tester::FirmwareMode::PtpOnly
                                      : test_involves_ntp(test)                          ? mode.ntp && (l2 ? mode.l2 : mode.l3)
                                                                                         : mode.unknown || (l2 ? mode.l2 : mode.l3);
                check(compatible_with_timeserver_mode(test, mode.mode) == expected, "Time Sever mode matrix matches declared services");
                request.scope = TestRequest::Scope::Ptp;
                check(test_selected(request, index) == (expected && (l2 || l3)), "all PTP group is the union of both transports");
                request.scope = TestRequest::Scope::PtpL2;
                check(test_selected(request, index) == (expected && l2), "PTP L2 group excludes PTP L3 UDP");
                request.scope = TestRequest::Scope::PtpUnattended;
                check(test_selected(request, index) == (expected && l2 && !assisted), "PTP L2 unattended scope");
                request.scope = TestRequest::Scope::PtpAssisted;
                check(test_selected(request, index) == (expected && l2 && assisted), "PTP L2 assisted scope");
                request.scope = TestRequest::Scope::PtpUdp;
                check(test_selected(request, index) == (expected && l3), "PTP L3 UDP group excludes PTP L2");
                request.scope = TestRequest::Scope::PtpUdpUnattended;
                check(test_selected(request, index) == (expected && l3 && !assisted), "PTP L3 UDP unattended scope");
                request.scope = TestRequest::Scope::PtpUdpAssisted;
                check(test_selected(request, index) == (expected && l3 && assisted), "PTP L3 UDP assisted scope");
            }
        }
        TestRequest request{};
        request.udp_ipv4_configured = request.udp_ipv6_configured = true;
        request.metadata.mode = ptp_tester::FirmwareMode::PtpOnly;
        request.scope = TestRequest::Scope::Ptp;
        check(!test_selected(request, test_index_for_number(92)) && !test_selected(request, 30) &&
                  !test_selected(request, 31) && !test_selected(request, 32) &&
                  test_selected(request, 42),
              "combined-load and NTP time-comparison scenarios are excluded from PTP-only firmware without excluding its dedicated test");
        request.metadata.mode = ptp_tester::FirmwareMode::Combined;
        check(test_selected(request, 31) && test_selected(request, 32),
              "PTP L2 / NTP time comparisons run in firmware that includes both NTP and PTP L2");
        request.metadata.mode = ptp_tester::FirmwareMode::NtpPtpL3;
        check(!test_selected(request, 31) && !test_selected(request, 32),
              "PTP L2 / NTP time comparisons are excluded when firmware lacks PTP L2");
        request.metadata.mode = ptp_tester::FirmwareMode::NtpPtpL2PtpL3;
        request.scope = TestRequest::Scope::Ptp;
        for (bool ipv4 : {false, true})
            for (bool ipv6 : {false, true})
            {
                request.udp_ipv4_configured = ipv4;
                request.udp_ipv6_configured = ipv6;
                for (size_t index = 0; index < TestCount; ++index)
                {
                    const auto &test = Tests[index];
                    if (!is_ptp_udp_test(test))
                        continue;
                    const bool configured = test.udp_test == ptp_tester::UdpTest::ServiceToggle
                                                 ? ipv4 || ipv6
                                                 : test.family == AF_INET   ? ipv4
                                                 : test.family == AF_INET6 ? ipv6
                                                                            : ipv4 && ipv6;
                    check(test_selected(request, index) == configured, "blank UDP addresses disable that family and dual-stack scenarios");
                    request.scope = TestRequest::Scope::Individual;
                    request.index = static_cast<int>(index);
                    check(test_selected(request, index) == configured, "individual requests cannot bypass a disabled UDP family");
                    request.scope = TestRequest::Scope::Ptp;
                }
            }
    }
}

int main()
{
    try
    {
        if (AutomateAssistedTesting)
            dual_relay_automation();
        else
        {
            prompt_polling_and_scope();
            interruption_and_skip();
            both_opt_ins();
        }
        service_toggle_prompts();
        catalog_and_dispatch();
        std::printf("PASS: PTP assistance/catalog (%s mode): %zu assertions, 0 failures\n",
                    AutomateAssistedTesting ? "relay" : "manual", s_assertions);
        return 0;
    }
    catch (const std::exception &error)
    {
        std::fprintf(stderr, "FAIL: PTP assistance: %s\n", error.what());
        return 1;
    }
}
