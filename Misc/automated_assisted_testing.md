# Automated assisted testing

Set `AutomateAssistedTesting` to `true` in [the settings header](../main/ESP32TimeServerTesterSettings.h), then rebuild and flash the tester. With automation on, the web UI's **Run unassisted** PTP L2 and PTP L3 UDP buttons include the relay-backed tests; **Run assisted** selects only tests that still require an operator. With automation off, the relay-backed tests move to **Run assisted** and use operator prompts and acknowledgement instead. `PtpAssistedTestsEnabled` still gates tests with manual or relay-controlled phases, including the NTP GNSS-loss tests. All other prerequisites still apply.

## Suite numbering and order

The suite contains **115 tests**: the original 87 plus 28 additions. Each entry in the `Tests` array in [main.cpp](../main/main.cpp) begins with its explicit test number. Execution order, individual-run requests, live status and reports use those numbers; PTP engine IDs remain independent.

| Numbers | Group                                                                                                                              |
| ------- | ---------------------------------------------------------------------------------------------------------------------------------- |
| 1, 2    | IPv4 Ping, IPv6 Ping                                                                                                               |
| 3-15    | Unattended IPv4 NTP: existing tests 3-11, additions 12-15                                                                          |
| 16-28   | Unattended IPv6 NTP: existing tests 16-24, additions 25-28                                                                         |
| 29-62   | Unattended PTP L2: existing tests 29-31 and 34-59, additions 32-33 and 60-62                                                       |
| 63-74   | Unattended IPv4 PTP L3 UDP: existing tests 63-70, additions 71-74                                                                  |
| 75-88   | Unattended IPv6 and dual-stack PTP L3 UDP: existing IPv6 tests 75-82, existing simultaneous IPv4/IPv6 tests 83-84, additions 85-88 |
| 89-90   | New assisted IPv4/IPv6 NTP extended GNSS-loss tests                                                                                |
| 91-103  | Assisted PTP L2: existing tests 91-102 (original test 100 now runs as 92, original 90-99 as 93-102), new extended GNSS-loss test 103 |
| 104-109 | Assisted IPv4 PTP L3 UDP: existing tests 104-107, additions 108-109                                                                |
| 110-115 | Assisted IPv6 PTP L3 UDP: existing tests 110-113, additions 114-115                                                                |

Combined NTP/PTP tests are grouped by their PTP transport. The numbering and execution order are fixed: tests without a relay-controlled or manual phase precede tests with one. In the table, “assisted” identifies tests that need an operator when automation is off, not their web UI grouping when it is on. For example, membership tests require a DUT Ethernet link cycle and are unassisted when the relay handles it.

### New tests

| Test(s)         | Coverage                                                                                                                                                                                                                                    |
| --------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 12 / 25         | IPv4 / IPv6 NTP server state: LI 0, stratum 1, recognized primary-clock reference ID, absolute root delay and dispersion <=10 ms, precision -40 through -1, reference timestamp age 0-120 seconds relative to the server transmit timestamp |
| 13 / 26         | IPv4 / IPv6 malformed NTP lengths, versions 0/5/6/7, unexpected modes and zero transmit timestamp; bounded safe handling and healthy controls                                                                                               |
| 14 / 27         | IPv4 / IPv6 mode 6/7 restrictions: silence or header-only errors without data, continuation or byte amplification                                                                                                                           |
| 15 / 28         | IPv4 / IPv6 NTP version, poll, origin-timestamp echo, mode 4 and response size no larger than the request                                                                                                                                   |
| 32 / 33         | PTP L2 TAI versus IPv4 / IPv6 NTP UTC consistency                                                                                                                                                                                           |
| 60              | PTP L2 wrong-domain Announce, Sync and Delay_Req isolation                                                                                                                                                                                  |
| 61              | PTP L2 advertised message intervals versus measured mean rate and jitter, and Delay_Resp minimum Delay_Req interval                                                                                                                         |
| 62 / 74 / 88    | Unsupported Management, Signaling and Pdelay_Req over L2 / IPv4 UDP / IPv6 UDP, with healthy controls                                                                                                                                       |
| 71 / 85         | IPv4 / IPv6 PTP UDP event/general ports, multicast headers and checksums                                                                                                                                                                    |
| 72 / 86         | Same-family IPv4 / IPv6 PTP TAI versus NTP UTC consistency                                                                                                                                                                                  |
| 73 / 87         | IPv4 PTP versus IPv6 NTP / IPv6 PTP versus IPv4 NTP consistency                                                                                                                                                                             |
| 89 / 90         | Assisted IPv4 / IPv6 NTP extended GNSS loss                                                                                                                                                                                                 |
| 103 / 109 / 115 | Assisted L2 / IPv4 UDP / IPv6 UDP PTP extended GNSS loss                                                                                                                                                                                    |
| 108 / 114       | Assisted IPv4 IGMP / IPv6 MLD startup reports and general-query responses                                                                                                                                                                   |

`PtpNegativeTestsEnabled` also gates the new malformed NTP and unsupported PTP tests. Domain isolation additionally requires `PtpSuppressionTestEnabled`, an isolated authorized link and validated DUT policy. Healthy controls do not independently attest the DUT's internal reset counters.

NTP field/echo tests use the separate NTP key when configured. With required authentication, NTPv3 rejection is checked with authenticated controls instead of treating absent unsigned service as a successful echo. Information-disclosure checks do not accept data-bearing control/private replies merely because they are small.

PTP interval tolerances are +/-20% for mean interval and +/-50% plus 20 ms for individual interval jitter. UDP header expectations follow the current DUT implementation: IPv4 `224.0.1.129` / `01:00:5e:00:01:81`, IPv6 **`ff02::181`** / `33:33:00:00:01:81` (the DUT's configured link-local scope, not `ff0e::181`), TTL/hop limit 1, DSCP/ECN 0, event port 319 and general port 320, with valid nonzero UDP checksums. The raw header tests also validate IPv4 header checksums and lengths; the supported DUT framing has no IPv4 options/fragments or IPv6 extension headers.

Time-consistency tests require NTP firmware plus the PTP transport they compare: tests 32/33 require PTP L2, and tests 72/73/86/87 require PTP L3 UDP. They also need the NTP address/port for the IPv4 or IPv6 NTP family being compared, and the target's NTP key when the DUT requires NTP authentication. They do **not** require the stress toggle or run a load worker. They apply the advertised valid `currentUtcOffset`, align samples on the tester monotonic clock and require agreement within **100 ms including sampling uncertainty**, with NTP RTT <=20 ms. This is a coarse cross-protocol consistency check, not a synchronization-accuracy measurement.

## Relay fixture

The tester controls four independent, normally connected paths. GPIO high disconnects a path; GPIO low reconnects it. Startup initializes all four outputs low. Test cleanup returns the selected output(s) low, including after failure or interruption. A successful GPIO write does not prove that physical contacts operated.

| Group                           | Tests                 | Tester GPIO          | Controlled path                                      |
| ------------------------------- | --------------------- | -------------------- | ---------------------------------------------------- |
| Existing GNSS loss/recovery     | 94, 103, 105, 111     | 3                    | GNSS UART data to/from DUT; PPS remains connected    |
| PPS loss/recovery               | 95, 98, 106, 112      | 4                    | GNSS PPS; UART remains connected                     |
| Server link loss/recovery       | 96, 99, 107, 113      | 5                    | Server-side Ethernet; tester link remains connected  |
| Membership startup/query checks | 109, 115              | 5                    | Server-side Ethernet, cycled while capture is active |
| Restart / OTA recovery          | 97, 100, 108, 114     | 6                    | Carrier-fed DUT power                                |
| Standby expiry while unqualified | 93                   | 3                    | GNSS UART data to/from DUT; PPS remains connected    |
| Extended GNSS loss/recovery     | 89, 90, 92, 104, 110, 116 | **3 and 4 together** | Both GNSS UART and PPS                           |

The GPIO assignments are configurable in [the settings header](../main/ESP32TimeServerTesterSettings.h). Use suitable 3.3 V-compatible relay drivers; do not drive relay coils directly from ESP32-P4 GPIOs. Power the drivers from a suitable stable supply with a common ground. Wire normally closed contacts so a low GPIO leaves each path connected. Signal paths may require multiple appropriately rated contacts.

Keep the tester's Ethernet link and power outside the switched paths. For power-cycle tests, do not independently power the DUT through its USB port: that bypasses the carrier power relay. This fixture exercises restart by power interruption; it does not perform an OTA update.

At each automated injection/restoration phase, the tester switches the path without presenting a prompt or waiting for acknowledgement. The report records GPIO transitions and monotonic timestamps. Initialization/switching failure prevents a pass. Manual phases allow two minutes per acknowledgement; the subsequent holdover observation is separate and can last much longer.

Test **99** (PTP L2 server link recovery while standing by) expects DUT
silence during the fault, so silence cannot show that the relay cut the link.
In fixture mode the tester therefore first pings the profile's IPv4 target (or
IPv6 if no IPv4 target is set) as a positive control. After the server-link
relay opens, a second non-blocking ping must go unanswered. If the positive
control fails (no IP target, or an L2-only DUT), or the DUT still answers or
the probe does not finish while the path is open, the result is `CouldNotRun`
with a prompt to check the relay contacts and wiring.

Tests **100 and 101** remain instrumented/manual: staged key rotation and timestamp-referenced worker startup. Their independent confirmations cannot be replaced by a relay transition.

If test **101** is interrupted after the worker-stop prompt, a later PTP L2 test
for the same target first checks for a fresh Announce and a successful Delay
control. It proceeds and clears the recovery block only when both confirm
healthy service; otherwise dependent PTP tests remain blocked.

For **100**, a relay restoration does not establish that the DUT has booted and
is PTP-qualified. After restoration, the tester keeps refreshing the better
foreign candidate for at least the configured recovery limit, so the DUT boots,
requalifies GNSS/PPS and runs ranked startup listening while that candidate is
still active. If the DUT stays silent through candidate expiry and the
bounded recovery observation, the result is `CouldNotRun`, even if subsequent
cleanup observes healthy service. Observed standby violations still fail. Use
independent DUT readiness evidence to distinguish slow startup from an expiry
or recovery defect.

Test **91** (loaded standby NTP holdover) is automated by disconnecting GNSS UART and PPS together. The tester then confirms holdover on the wire: IPv4 NTP replies must stay stratum 1 with LI 0 while root dispersion rises. After reconnection it requires a locked NTP state with an advanced reference timestamp or reset dispersion. This needs an NTP holdover setting of at least 40 seconds; shorter settings report Could not run without switching relays. Test **92** (standby expiry while unqualified) is automated with the GNSS UART relay. It holds the fault for the DUT withdrawal limit, then restores it and observes recovery. In automated mode the DUT's internal requalification and the absence of a worker/generation reset are not independently verified. If either injection is not confirmed, the fixture is restored immediately and the timing lock is released so tests 93-103 still run.

## Extended GNSS-loss tests

Set the corresponding **holdover period in the WebUI to the actual DUT value**:

| Tests    | WebUI setting                 |
| -------- | ----------------------------- |
| 89, 90   | NTP Holdover (seconds)        |
| 94, 103  | PTP L2 Holdover (seconds)     |
| 105, 109, 111, 115 | PTP L3 UDP Holdover (seconds) |

**Zero does not disable tests.** It means immediate free run once PPS loss is detected, with no holdover interval. Values are saved per target profile. Each test observes expiry and recovery; nonzero settings also observe the complete configured holdover period.

The same timeline applies to NTP, PTP L2 and PTP L3 UDP: the service remains locked for 3.5 seconds after the last accepted PPS, then starts the configured holdover count. With the 180-second default, holdover runs from 3.5 to 183.5 seconds after that PPS; free run follows. With zero, free run starts at 3.5 seconds. The detection delay is not holdover. Extended tests use this 3.5-second timeout, not the separate recovery-test withdrawal setting.

These five tests disconnect **both UART and PPS**, as opposed to the existing UART-only GNSS recovery tests. The current DUT starts NTP holdover only after PPS ages out; UART-only loss cannot exercise the requested dispersion-growth phase.

PPS-only recovery tests **92 (L2), 103 and 109 (L3 UDP)** keep UART connected
and use their transport's holdover setting. The effective withdrawal bound is
the greater of the configured withdrawal bound and 3.5 seconds plus holdover.
With 180-second holdover, they wait 183.5 seconds, plus the processing allowance
for L2, before requiring silence. Zero holdover retains the configured
withdrawal bound, with at least 3.5 seconds for PPS-loss detection. Unlike the
extended tests, these tests check withdrawal and recovery, not continuous
holdover cadence.

- **NTP:** require a healthy locked baseline, stratum 1 during holdover with nondecreasing dispersion and at least one measured increase across at least two holdover samples, then LI 3 / stratum 16 after expiry. Zero requires expiry and recovery without dispersion-growth samples. Restore both paths and require normal locked-state dispersion and stratum 1. The last accepted 1 Hz PPS may precede disconnection by up to one second; manual disconnection is bounded by request and acknowledgement. Only samples definitely inside holdover count toward growth. If a very short nonzero setting or delayed acknowledgement leaves insufficient time to measure growth, report `CouldNotRun`, not a pass.
- **PTP:** require continuing Sync traffic through the locked and holdover intervals, then **service withdrawal after expiry**, followed by healthy qualified metadata and E2E exchanges after restoration. PTP has no NTP stratum/root-dispersion fields, so these tests do not invent degraded Announce fields. Cadence gaps are bounded by the advertised Sync interval (50% plus 20 ms, and the L2 processing allowance); packets after the latest expiry bound fail. A delayed manual acknowledgement that leaves no measurable pre-expiry interval reports `CouldNotRun`. Older DUT firmware that withdraws PTP at qualification loss does not satisfy this timeline.

The public-source policy extractor recognizes the per-transport holdover contract as v3, including counting from PPS qualification loss. Legacy v1/v2 contracts remain recognized for their existing selection/authentication tests; recognizing source metadata is not runtime attestation.

Cancellation, tester-link changes, missing evidence and incomplete restoration must never produce a pass. Relay cleanup still reconnects the physical paths; this alone does not establish that the DUT requalified.

## Multicast membership tests

Tests 106 and 112 capture before disconnecting/reconnecting the DUT Ethernet path, require startup membership reports for the actual PTP group, then send general queries and validate fresh responses. IPv4 checks IGMP; IPv6 checks MLD. Reports must be attributable to the selected DUT, not the tester's own membership.

Keep an isolated switch between the devices so only the DUT link is interrupted. The tester must receive the DUT's membership reports; switch snooping/report suppression or missing forwarding can make observation inconclusive. Use a suitable multicast-router/mirroring fixture where necessary. Merely receiving PTP multicast packets is not proof of DUT membership. Tests require complete startup and query evidence; they do not silently downgrade to query-only checks.

## Validation

Host-side checks include:

```powershell
.\tests\run_ntp_protocol_tests.ps1
.\tests\run_ntp_auth_tests.ps1
.\tests\run_ntp_policy_worker_tests.ps1
.\tests\run_ptp_assist_tests.ps1
.\tests\run_ptp_udp_tests.ps1
.\tests\run_ptp_profile_tests.ps1
```

Protocol-engine host tests also run with `python tests\run_ptp_tests.py`. Build firmware using ESP-IDF 6.1 or newer. Host checks and successful compilation do not replace running the tests against a connected, authorized DUT and wired relay fixture.
