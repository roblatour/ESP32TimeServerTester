<p align="center"><strong>ESP32TimeServerTester Report</strong></p>

## Settings

| Settings | Values |
| --- | --- |
| **Test suite name:** | ESP32TimeServer on relayboard |
| **Time Sever mode:** | NTP + PTP L2 + PTP L3 UDP |
| **IPv4 address:** | 192.168.1.235 |
| **IPv4 NTP Port:** | 123 |
| **IPv6 address:** | fe80::1034:56ff:fe78:90cd |
| **IPv6 NTP Port:** | 123 |
| **PTP L2 master MAC:** | 12:34:56:78:90:CD |
| **PTP L2 domain:** | 0 |
| **PTP L2 symmetric-key id:** | Present but redacted in this report |
| **PTP L2 symmetric-key value:** | Present but redacted in this report |
| **PTP L2 Holdover (seconds):** | 180 |
| **PTP L3 UDP IPv4 master:** | 192.168.1.235 |
| **PTP L3 UDP IPv6 master:** | fe80::1034:56ff:fe78:90cd |
| **PTP L3 UDP domain:** | 0 |
| **PTP L3 UDP withdrawal bound:** | 5000 ms |
| **PTP L3 UDP Holdover (seconds):** | 180 |
| **PTP L3 UDP multicast:** | IPv4 224.0.1.129; IPv6 ff02::181; event/general UDP ports 319/320; no PTP authentication |
| **NTPv4 symmetric-key id:** | Present but redacted in this report |
| **NTPv4 symmetric-key value:** | Present but redacted in this report |
| **NTP Holdover (seconds):** | 180 |
| **Mini saturated stress tests:** | Enabled (1000 NTP requests each) |
| **Automated assisted testing:** | Enabled |

## Test results

| No. | Test | Result | Reported date/time or PTP diagnostic |
| ---: | --- | --- | --- |
| 1 | IPv4 ping | <span style="color:green">Pass</span> | See detailed evidence |
| 2 | IPv6 ping | <span style="color:green">Pass</span> | See detailed evidence |
| 3 | IPv4 NTPv3 Standard | <span style="color:green">Pass</span> | See detailed evidence |
| 4 | IPv4 NTPv4 Standard | <span style="color:green">Pass</span> | See detailed evidence |
| 5 | IPv4 NTPv4 Interleaved | <span style="color:green">Pass</span> | See detailed evidence |
| 6 | IPv4 NTPv4 Symmetric-key standard | <span style="color:green">Pass</span> | See detailed evidence |
| 7 | IPv4 NTPv4 Symmetric-key interleaved | <span style="color:green">Pass</span> | See detailed evidence |
| 8 | IPv4 NTPv4 Invalid symmetric-key | <span style="color:green">Pass</span> | See detailed evidence |
| 9 | IPv4 NTPv4 Missing symmetric-key | <span style="color:green">Pass</span> | See detailed evidence |
| 10 | IPv4 NTPv4 Truncated MAC | <span style="color:green">Pass</span> | See detailed evidence |
| 11 | IPv4 NTPv4 Standard mini saturated stress test | <span style="color:green">Pass</span> | See detailed evidence |
| 12 | IPv4 NTP server state fields | <span style="color:green">Pass</span> | See detailed evidence |
| 13 | IPv4 NTP malformed packet handling | <span style="color:green">Pass</span> | See detailed evidence |
| 14 | IPv4 NTP control and private mode query restriction | <span style="color:green">Pass</span> | See detailed evidence |
| 15 | IPv4 NTP response field echo and size | <span style="color:green">Pass</span> | See detailed evidence |
| 16 | IPv6 NTPv3 Standard | <span style="color:green">Pass</span> | See detailed evidence |
| 17 | IPv6 NTPv4 Standard | <span style="color:green">Pass</span> | See detailed evidence |
| 18 | IPv6 NTPv4 Interleaved | <span style="color:green">Pass</span> | See detailed evidence |
| 19 | IPv6 NTPv4 Symmetric-key standard | <span style="color:green">Pass</span> | See detailed evidence |
| 20 | IPv6 NTPv4 Symmetric-key interleaved | <span style="color:green">Pass</span> | See detailed evidence |
| 21 | IPv6 NTPv4 Invalid symmetric-key | <span style="color:green">Pass</span> | See detailed evidence |
| 22 | IPv6 NTPv4 Missing symmetric-key | <span style="color:green">Pass</span> | See detailed evidence |
| 23 | IPv6 NTPv4 Truncated MAC | <span style="color:green">Pass</span> | See detailed evidence |
| 24 | IPv6 NTPv4 Standard mini saturated stress test | <span style="color:green">Pass</span> | See detailed evidence |
| 25 | IPv6 NTP server state fields | <span style="color:green">Pass</span> | See detailed evidence |
| 26 | IPv6 NTP malformed packet handling | <span style="color:green">Pass</span> | See detailed evidence |
| 27 | IPv6 NTP control and private mode query restriction | <span style="color:green">Pass</span> | See detailed evidence |
| 28 | IPv6 NTP response field echo and size | <span style="color:green">Pass</span> | See detailed evidence |
| 29 | PTP L2 bounded simultaneous IPv4 / IPv6 NTP load | <span style="color:green">Pass</span> | See detailed evidence |
| 30 | PTP L2 standby with bounded IPv4 / IPv6 NTP load | <span style="color:green">Pass</span> | See detailed evidence |
| 31 | PTP L2 standby with NTP key-policy probes under load | <span style="color:green">Pass</span> | See detailed evidence |
| 32 | PTP L2 and IPv4 NTP time consistency | <span style="color:green">Pass</span> | See detailed evidence |
| 33 | PTP L2 and IPv6 NTP time consistency | <span style="color:green">Pass</span> | See detailed evidence |
| 34 | PTP L2 Announce and master identity | <span style="color:green">Pass</span> | See detailed evidence |
| 35 | PTP L2 timestamping sanity check | <span style="color:green">Pass</span> | See detailed evidence |
| 36 | PTP L2 two-step Sync / Follow_Up | <span style="color:green">Pass</span> | See detailed evidence |
| 37 | PTP L2 E2E Delay_Req / Delay_Resp | <span style="color:green">Pass</span> | See detailed evidence |
| 38 | PTP L2 time properties and clock quality | <span style="color:green">Pass</span> | See detailed evidence |
| 39 | PTP L2 offset / path delay diagnostic | <span style="color:green">Pass</span> | See detailed evidence |
| 40 | PTP L2 sustained exchange integrity | <span style="color:green">Pass</span> | See detailed evidence |
| 41 | PTP L2 negative Delay_Req acceptance | <span style="color:green">Pass</span> | See detailed evidence |
| 42 | PTP L2 foreign-master policy and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 43 | PTP L2-only IP-independent operation | Not yet run | n/a |
| 44 | PTP L2 ranking precedence | <span style="color:green">Pass</span> | See detailed evidence |
| 45 | PTP L2 qualification and source isolation | <span style="color:green">Pass</span> | See detailed evidence |
| 46 | PTP L2 duplicate, reorder and rollover policy | <span style="color:green">Pass</span> | See detailed evidence |
| 47 | PTP L2 dataset changes and self-grandmaster reflection | <span style="color:green">Pass</span> | See detailed evidence |
| 48 | PTP L2 multiple better masters | <span style="color:green">Pass</span> | See detailed evidence |
| 49 | PTP L2 interval-sensitive expiry | <span style="color:green">Pass</span> | See detailed evidence |
| 50 | PTP L2 signed service messages | <span style="color:green">Pass</span> | See detailed evidence |
| 51 | PTP L2 authenticated E2E exchange | <span style="color:green">Pass</span> | See detailed evidence |
| 52 | PTP L2 tampered and malformed authentication | <span style="color:green">Pass</span> | See detailed evidence |
| 53 | PTP L2 mixed versus required authentication | <span style="color:green">Pass</span> | See detailed evidence |
| 54 | PTP L2 authentication before selection | <span style="color:green">Pass</span> | See detailed evidence |
| 55 | PTP L2 optional unsigned service | Could not run | See detailed evidence |
| 56 | PTP L2 optional unsigned signed-input rejection | Could not run | See detailed evidence |
| 57 | PTP L2 unsigned Announce authentication policy | <span style="color:green">Pass</span> | See detailed evidence |
| 58 | PTP L2 invalid authentication cannot refresh standby | <span style="color:green">Pass</span> | See detailed evidence |
| 59 | PTP L2 bounded foreign-master capacity | <span style="color:green">Pass</span> | See detailed evidence |
| 60 | PTP L2 domain isolation | <span style="color:green">Pass</span> | See detailed evidence |
| 61 | PTP L2 message interval conformance | <span style="color:green">Pass</span> | See detailed evidence |
| 62 | PTP L2 unsupported message handling | <span style="color:green">Pass</span> | See detailed evidence |
| 63 | PTP L3 UDP IPv4 with bounded NTP load | <span style="color:green">Pass</span> | See detailed evidence |
| 64 | PTP L3 UDP IPv4 timestamping sanity check | <span style="color:green">Pass</span> | See detailed evidence |
| 65 | PTP L3 UDP IPv4 Announce and master identity | <span style="color:green">Pass</span> | See detailed evidence |
| 66 | PTP L3 UDP IPv4 two-step Sync / Follow_Up | <span style="color:green">Pass</span> | See detailed evidence |
| 67 | PTP L3 UDP IPv4 E2E Delay_Req / Delay_Resp | <span style="color:green">Pass</span> | See detailed evidence |
| 68 | PTP L3 UDP IPv4 time properties and clock quality | <span style="color:green">Pass</span> | See detailed evidence |
| 69 | PTP L3 UDP IPv4 sustained exchange integrity | <span style="color:green">Pass</span> | See detailed evidence |
| 70 | PTP L3 UDP IPv4 invalid Delay_Req rejection | <span style="color:green">Pass</span> | See detailed evidence |
| 71 | IPv4 PTP L3 UDP port and header conformance | <span style="color:green">Pass</span> | See detailed evidence |
| 72 | IPv4 PTP L3 UDP and IPv4 NTP time consistency | <span style="color:green">Pass</span> | See detailed evidence |
| 73 | IPv4 PTP L3 UDP and IPv6 NTP time consistency | <span style="color:green">Pass</span> | See detailed evidence |
| 74 | IPv4 PTP L3 UDP unsupported message handling | <span style="color:green">Pass</span> | See detailed evidence |
| 75 | PTP L3 UDP IPv6 with bounded NTP load | <span style="color:green">Pass</span> | See detailed evidence |
| 76 | PTP L3 UDP IPv6 timestamping sanity check | <span style="color:green">Pass</span> | See detailed evidence |
| 77 | PTP L3 UDP IPv6 Announce and master identity | <span style="color:green">Pass</span> | See detailed evidence |
| 78 | PTP L3 UDP IPv6 two-step Sync / Follow_Up | <span style="color:green">Pass</span> | See detailed evidence |
| 79 | PTP L3 UDP IPv6 E2E Delay_Req / Delay_Resp | <span style="color:green">Pass</span> | See detailed evidence |
| 80 | PTP L3 UDP IPv6 time properties and clock quality | <span style="color:green">Pass</span> | See detailed evidence |
| 81 | PTP L3 UDP IPv6 sustained exchange integrity | <span style="color:green">Pass</span> | See detailed evidence |
| 82 | PTP L3 UDP IPv6 invalid Delay_Req rejection | <span style="color:green">Pass</span> | See detailed evidence |
| 83 | PTP L3 UDP simultaneous IPv4 / IPv6 with bounded NTP load | <span style="color:green">Pass</span> | See detailed evidence |
| 84 | PTP L3 UDP simultaneous IPv4 / IPv6 service | <span style="color:green">Pass</span> | See detailed evidence |
| 85 | IPv6 PTP L3 UDP port and header conformance | <span style="color:green">Pass</span> | See detailed evidence |
| 86 | IPv6 PTP L3 UDP and IPv6 NTP time consistency | <span style="color:green">Pass</span> | See detailed evidence |
| 87 | IPv6 PTP L3 UDP and IPv4 NTP time consistency | <span style="color:green">Pass</span> | See detailed evidence |
| 88 | IPv6 PTP L3 UDP unsupported message handling | <span style="color:green">Pass</span> | See detailed evidence |
| 89 | IPv4 NTP extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 90 | IPv6 NTP extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 91 | PTP L2 standby with NTP holdover under load | <span style="color:green">Pass</span> | See detailed evidence |
| 92 | PTP L2 candidate expiry while timing is unqualified | <span style="color:green">Pass</span> | See detailed evidence |
| 93 | PTP L2 GNSS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 94 | PTP L2 PPS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 95 | PTP L2 server link loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 96 | PTP L2 power-cycle recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 97 | PTP L2 PPS recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 98 | PTP L2 server link recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 99 | PTP L2 power-cycle recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 100 | PTP L2 staged key rotation and revocation (assisted) | Did not run | See detailed evidence |
| 101 | PTP L2 timestamp-referenced startup listening (assisted) | Timed out awaiting operator action | See detailed evidence |
| 102 | PTP L2 service recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 103 | PTP L2 extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 104 | PTP L3 UDP IPv4 GNSS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 105 | PTP L3 UDP IPv4 PPS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 106 | PTP L3 UDP IPv4 server link recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 107 | PTP L3 UDP IPv4 power-cycle recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 108 | IPv4 PTP L3 UDP multicast group membership | <span style="color:green">Pass</span> | See detailed evidence |
| 109 | IPv4 PTP L3 UDP extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 110 | PTP L3 UDP IPv6 GNSS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 111 | PTP L3 UDP IPv6 PPS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 112 | PTP L3 UDP IPv6 server link recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 113 | PTP L3 UDP IPv6 power-cycle recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 114 | IPv6 PTP L3 UDP multicast group membership | <span style="color:green">Pass</span> | See detailed evidence |
| 115 | IPv6 PTP L3 UDP extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |

---

ESP32TimeServerTester v2.1.0

Built: 2026-11-26 23:11:06

| Address Types | Addresses  |
| --- | --- |
| **MAC:** | 12:34:56:78:90:AB |
| **IPv4:** | 192.168.1.201 |
| **IPv6 LLA:** | FE80::1034:56FF:FE78:90AB |
| **IPv6 ULA:** | FDAC:1111:2222:1:1034:56FF:FE78:90AB |
| **IPv6 GUA:** | Not assigned |


---

https://github.com/roblatour/ESP32TimeServerTester

## PTP interpretation limits

PTP L2 is a restricted two-step E2E observer with legacy/ranked foreign-master policy testing and optional HMAC-SHA256-128 authentication. PTP L3 UDP tests unsigned IPv4 and link-local IPv6 multicast E2E service; the UDP socket API does not provide hardware timestamps, so the socket-based tests do not measure clock offset, path delay or synchronization accuracy. The L3 UDP hardware-timestamping test instead uses the tester EMAC's IEEE 1588 unit to check master/follower timestamp consistency; it is not an accuracy measurement. Neither transport is a follower servo or a full BMCA/profile conformance suite. PTP L2 and NTP keys are independent; PTP L3 UDP does not use a key. Use only an authorized isolated test link with no unrelated PTP master. The tester PHC is not disciplined. L2 measurements require hardware Sync RX and Delay_Req TX timestamps. Accuracy requires a hardware-timestamped client with a running servo, packet capture and independent PPS/phase measurement. Source metadata is not runtime attestation. Incomplete or interrupted scenarios cannot pass.

## DUT policy metadata

DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.

Selected target: PTP L2 MAC=12:34:56:78:90:CD domain=0; PTP L3 UDP IPv4=192.168.1.235 IPv6=fe80::1034:56ff:fe78:90cd domain=0; NTP IPv4=192.168.1.235 IPv6=fe80::1034:56ff:fe78:90cd.  Last observed L2: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. L2 tests do not require IP; the tester never silently substitutes a visible master.

Settings opt-ins still apply. Unknown permits normal positive tests; combined-load tests require an explicitly declared NTP and corresponding PTP transport. Leave an L3 UDP master address blank to disable that family. The IPv6 master address is normally its Ethernet link-local address. L3 UDP uses no PTP symmetric key. Missing prerequisites or incomplete assisted phases are not passes.

## Detailed test evidence

### 1. IPv4 ping

Ensure the DUT is reachable over an IPv4 connection.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
n/a</pre>

### 2. IPv6 ping

Ensure the DUT is reachable over an IPv6 connection.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
n/a</pre>

### 3. IPv4 NTPv3 Standard

Verify standard NTPv3 service over IPv4; under required NTP authentication, verify that unsigned NTPv3 is rejected using authenticated NTPv4 before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:53:43.025032923 (UTC)</pre>

### 4. IPv4 NTPv4 Standard

Verify standard NTPv4 service over IPv4; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:53:43.124475008 (UTC)</pre>

### 5. IPv4 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv4, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:53:43.224495140 (UTC)</pre>

### 6. IPv4 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:53:43.324865333 (UTC)</pre>

### 7. IPv4 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:53:43.424602705 (UTC)</pre>

### 8. IPv4 NTPv4 Invalid symmetric-key

Verify that the DUT rejects NTPv4 requests with invalid authentication over IPv4, with healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Authenticated NTP controls before/after=1/1 (after error=0); link intact=1; negative probe=rejected; No usable time response to the probe.</pre>

### 9. IPv4 NTPv4 Missing symmetric-key

Verify that the DUT rejects an incomplete NTPv4 authentication trailer over IPv4, with healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Authenticated NTP controls before/after=1/1 (after error=0); link intact=1; negative probe=rejected; No usable time response to the probe.</pre>

### 10. IPv4 NTPv4 Truncated MAC

Verify that the DUT rejects NTPv4 requests with incomplete authentication data over IPv4, with healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Authenticated NTP controls before/after=1/1 (after error=0); link intact=1; negative probe=rejected; No usable time response to the probe.</pre>

### 11. IPv4 NTPv4 Standard mini saturated stress test

Verify responsiveness during a short, saturated IPv4 NTP load, with authenticated requests and verified responses when required. (Runs only when mini stress tests are enabled for the target.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:53:53.523240705 (UTC)</pre>

### 12. IPv4 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17200368345645558732/17200368348290419470. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 13. IPv4 NTP malformed packet handling

Exercise short/invalid lengths, versions, modes and zero transmit timestamp with bounded responses and healthy before/after controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Probe 1: request=0 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 2: request=1 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 3: request=16 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 4: request=47 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 5: request=49 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 6: request=50 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 7: request=51 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 8: request=53 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 9: request=55 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 10: request=59 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 11: request=61 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 12: request=67 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 13: request=71 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 14: request=73 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 15: request=48 first-byte=0x03; datagrams=0 bytes=0; safe=1 error=0.
Probe 16: request=48 first-byte=0x2b; datagrams=0 bytes=0; safe=1 error=0.
Probe 17: request=48 first-byte=0x33; datagrams=0 bytes=0; safe=1 error=0.
Probe 18: request=48 first-byte=0x3b; datagrams=0 bytes=0; safe=1 error=0.
Probe 19: request=72 first-byte=0x20; datagrams=0 bytes=0; safe=1 error=0.
Probe 20: request=72 first-byte=0x21; datagrams=0 bytes=0; safe=1 error=0.
Probe 21: request=72 first-byte=0x22; datagrams=0 bytes=0; safe=1 error=0.
Probe 22: request=72 first-byte=0x24; datagrams=0 bytes=0; safe=1 error=0.
Probe 23: request=72 first-byte=0x25; datagrams=0 bytes=0; safe=1 error=0.
Probe 24: request=72 first-byte=0x26; datagrams=0 bytes=0; safe=1 error=0.
Probe 25: request=72 first-byte=0x27; datagrams=0 bytes=0; safe=1 error=0.
Probe 26: request=48 first-byte=0x1b; datagrams=1 bytes=48; safe=1 error=0.
Probe 27: request=72 first-byte=0x23; datagrams=1 bytes=72; safe=1 error=0.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 14. IPv4 NTP control and private mode query restriction

Reject mode 6/7 information queries or permit only header-only errors, with total response bytes no larger than the request and healthy controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Probe 1: request=12 first-byte=0x26; datagrams=0 bytes=0; safe=1 error=0.
Probe 2: request=12 first-byte=0x26; datagrams=0 bytes=0; safe=1 error=0.
Probe 3: request=8 first-byte=0x27; datagrams=0 bytes=0; safe=1 error=0.
Probe 4: request=8 first-byte=0x27; datagrams=0 bytes=0; safe=1 error=0.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 15. IPv4 NTP response field echo and size

Check version, poll, origin timestamp, server mode and non-amplifying response size across NTPv3/v4 requests.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
v3 poll byte=0: echo/size=1; request=48 response=48 datagrams=1; error=0.
v3 poll byte=4: echo/size=1; request=48 response=48 datagrams=1; error=0.
v3 poll byte=10: echo/size=1; request=48 response=48 datagrams=1; error=0.
v3 poll byte=252: echo/size=1; request=48 response=48 datagrams=1; error=0.
v4 poll byte=0: echo/size=1; request=72 response=72 datagrams=1; error=0.
v4 poll byte=4: echo/size=1; request=72 response=72 datagrams=1; error=0.
v4 poll byte=10: echo/size=1; request=72 response=72 datagrams=1; error=0.
v4 poll byte=252: echo/size=1; request=72 response=72 datagrams=1; error=0.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 16. IPv6 NTPv3 Standard

Verify standard NTPv3 service over IPv6; under required NTP authentication, verify that unsigned NTPv3 is rejected using authenticated NTPv4 before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:54:18.296012447 (UTC)</pre>

### 17. IPv6 NTPv4 Standard

Verify standard NTPv4 service over IPv6; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:54:18.395703975 (UTC)</pre>

### 18. IPv6 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv6, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:54:18.495707893 (UTC)</pre>

### 19. IPv6 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:54:18.595785606 (UTC)</pre>

### 20. IPv6 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:54:18.696238353 (UTC)</pre>

### 21. IPv6 NTPv4 Invalid symmetric-key

Verify that the DUT rejects NTPv4 requests with invalid authentication over IPv6, with healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Authenticated NTP controls before/after=1/1 (after error=0); link intact=1; negative probe=rejected; No usable time response to the probe.</pre>

### 22. IPv6 NTPv4 Missing symmetric-key

Verify that the DUT rejects an incomplete NTPv4 authentication trailer over IPv6, with healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Authenticated NTP controls before/after=1/1 (after error=0); link intact=1; negative probe=rejected; No usable time response to the probe.</pre>

### 23. IPv6 NTPv4 Truncated MAC

Verify that the DUT rejects NTPv4 requests with incomplete authentication data over IPv6, with healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Authenticated NTP controls before/after=1/1 (after error=0); link intact=1; negative probe=rejected; No usable time response to the probe.</pre>

### 24. IPv6 NTPv4 Standard mini saturated stress test

Verify responsiveness during a short, saturated IPv6 NTP load, with authenticated requests and verified responses when required. (Runs only when mini stress tests are enabled for the target.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-11-27 12:54:28.815260267 (UTC)</pre>

### 25. IPv6 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17200368495969329056/17200368499908100498. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 26. IPv6 NTP malformed packet handling

Exercise short/invalid lengths, versions, modes and zero transmit timestamp with bounded responses and healthy before/after controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Probe 1: request=0 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 2: request=1 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 3: request=16 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 4: request=47 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 5: request=49 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 6: request=50 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 7: request=51 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 8: request=53 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 9: request=55 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 10: request=59 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 11: request=61 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 12: request=67 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 13: request=71 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 14: request=73 first-byte=0x23; datagrams=0 bytes=0; safe=1 error=0.
Probe 15: request=48 first-byte=0x03; datagrams=0 bytes=0; safe=1 error=0.
Probe 16: request=48 first-byte=0x2b; datagrams=0 bytes=0; safe=1 error=0.
Probe 17: request=48 first-byte=0x33; datagrams=0 bytes=0; safe=1 error=0.
Probe 18: request=48 first-byte=0x3b; datagrams=0 bytes=0; safe=1 error=0.
Probe 19: request=72 first-byte=0x20; datagrams=0 bytes=0; safe=1 error=0.
Probe 20: request=72 first-byte=0x21; datagrams=0 bytes=0; safe=1 error=0.
Probe 21: request=72 first-byte=0x22; datagrams=0 bytes=0; safe=1 error=0.
Probe 22: request=72 first-byte=0x24; datagrams=0 bytes=0; safe=1 error=0.
Probe 23: request=72 first-byte=0x25; datagrams=0 bytes=0; safe=1 error=0.
Probe 24: request=72 first-byte=0x26; datagrams=0 bytes=0; safe=1 error=0.
Probe 25: request=72 first-byte=0x27; datagrams=0 bytes=0; safe=1 error=0.
Probe 26: request=48 first-byte=0x1b; datagrams=1 bytes=48; safe=1 error=0.
Probe 27: request=72 first-byte=0x23; datagrams=1 bytes=72; safe=1 error=0.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 27. IPv6 NTP control and private mode query restriction

Reject mode 6/7 information queries or permit only header-only errors, with total response bytes no larger than the request and healthy controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Probe 1: request=12 first-byte=0x26; datagrams=0 bytes=0; safe=1 error=0.
Probe 2: request=12 first-byte=0x26; datagrams=0 bytes=0; safe=1 error=0.
Probe 3: request=8 first-byte=0x27; datagrams=0 bytes=0; safe=1 error=0.
Probe 4: request=8 first-byte=0x27; datagrams=0 bytes=0; safe=1 error=0.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 28. IPv6 NTP response field echo and size

Check version, poll, origin timestamp, server mode and non-amplifying response size across NTPv3/v4 requests.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
v3 poll byte=0: echo/size=1; request=48 response=48 datagrams=1; error=0.
v3 poll byte=4: echo/size=1; request=48 response=48 datagrams=1; error=0.
v3 poll byte=10: echo/size=1; request=48 response=48 datagrams=1; error=0.
v3 poll byte=252: echo/size=1; request=48 response=48 datagrams=1; error=0.
v4 poll byte=0: echo/size=1; request=72 response=72 datagrams=1; error=0.
v4 poll byte=4: echo/size=1; request=72 response=72 datagrams=1; error=0.
v4 poll byte=10: echo/size=1; request=72 response=72 datagrams=1; error=0.
v4 poll byte=252: echo/size=1; request=72 response=72 datagrams=1; error=0.
Healthy NTP controls before/after=1/1; after error=0; tester link intact=1. Wire continuity does not attest internal reset counters.
</pre>

### 29. PTP L2 bounded simultaneous IPv4 / IPv6 NTP load

Verify that the DUT remains responsive while serving bounded IPv4, IPv6, and PTP L2 traffic together. (Requires NTP and PTP L2 firmware.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.114/23.369/27.452/6.862; raw local-minus-master arbitrary us min/mean/max=-1795784035885024.200/-1795784035884718.000/-1795784035884419.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.214/24.185/27.452/6.330; raw local-minus-master arbitrary us min/mean/max=-1795784035885782.500/-1795784035885475.200/-1795784035885162.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[118387727,138897725]; PTP collection=[118392725,138892733]; actual overlap=20500008 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Operator phase evidence:
No assisted phase requested.
</pre>

### 30. PTP L2 standby with bounded IPv4 / IPv6 NTP load

Verify NTP controls and bounded traffic while a qualified foreign master holds PTP in standby. (Requires NTP + PTP L2 firmware and load/foreign-master opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.254/24.979/27.532/5.661; raw local-minus-master arbitrary us min/mean/max=-1795784035886556.000/-1795784035886233.000/-1795784035885920.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe7890ef/1 GM=923456fffe7890ef; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[167253788,167254062] us; TX sequence=65534 (fresh) successful=[169262732,169263000] us; TX sequence=65535 (fresh) successful=[171272728,171273015] us; TX sequence=0 (fresh) successful=[173302729,173303006] us; TX sequence=1 (fresh) successful=[175332729,175332998] us; TX sequence=2 (fresh) successful=[177362728,177362998] us; TX sequence=3 (fresh) successful=[179388375,179388646] us; TX sequence=4 (fresh) successful=[181412729,181413021] us; TX sequence=5 (fresh) successful=[183442744,183443021] us; TX sequence=6 (fresh) successful=[185472729,185472998] us; TX sequence=7 (fresh) successful=[187502729,187503003] us; TX sequence=8 (fresh) successful=[189532729,189533017] us; TX sequence=9 (fresh) successful=[191282747,191283024] us; Bounded recovery: fresh Announce+two-step+matching Delay before 207533024 us; first/last activity=201292946/201293465 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. This does not claim NTP holdover or negative-key enforcement under load. 
Cleanup: injections stopped; waiting through monotonic 201533024 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=202296895/207343497 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[170777726,191287726]; PTP collection=[170782724,191282745]; actual overlap=20500021 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Operator phase evidence:
No assisted phase requested.
</pre>

### 31. PTP L2 standby with NTP key-policy probes under load

While a qualified foreign master holds PTP in standby, test invalid NTP authentication under bounded IPv4/IPv6 load, plus unsigned rejection when NTP authentication is required. Requires the separate target NTP key.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=27.232/27.376/27.473/0.064; raw local-minus-master arbitrary us min/mean/max=-1795784035888912.200/-1795784035888584.500/-1795784035888256.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe78901a/1 GM=923456fffe78901a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[236123753,236124025] us; TX sequence=65534 (fresh) successful=[238132732,238133000] us; TX sequence=65535 (fresh) successful=[240142729,240143028] us; TX sequence=0 (fresh) successful=[242172741,242173026] us; TX sequence=1 (fresh) successful=[244202729,244203006] us; TX sequence=2 (fresh) successful=[246232729,246232995] us; TX sequence=3 (fresh) successful=[248258374,248258649] us; TX sequence=4 (fresh) successful=[250282729,250282996] us; TX sequence=5 (fresh) successful=[252312729,252312995] us; TX sequence=6 (fresh) successful=[254342728,254342995] us; TX sequence=7 (fresh) successful=[256372729,256372996] us; TX sequence=8 (fresh) successful=[258402729,258402999] us; TX sequence=9 (fresh) successful=[260162751,260163021] us; Bounded recovery: fresh Announce+two-step+matching Delay before 276413021 us; first/last activity=270172869/270173406 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. Concurrent negative NTP key-policy evidence is reported separately by the load worker; no holdover is claimed. 
Cleanup: injections stopped; waiting through monotonic 270413021 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=271173829/276213447 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[239647726,260167726]; PTP collection=[239652727,260162745]; actual overlap=20510018 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
Concurrent NTP key-policy probes: interval=[239767735,245808901] us; required policy=0; overall=pass. Additional probes/controls are concurrent with, and not counted in, the scheduled load rate; their complete interval must be inside the PTP standby/load window.
IPv4 signed controls before/after=1/1; invalid-MAC rejection=pass; unsigned required-policy rejection=not applicable (mixed policy).
IPv6 signed controls before/after=1/1; invalid-MAC rejection=pass; unsigned required-policy rejection=not applicable (mixed policy).
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Operator phase evidence:
No assisted phase requested.
</pre>

### 32. PTP L2 and IPv4 NTP time consistency

Compare contemporaneous PTP L2 TAI and IPv4 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms. (Requires NTP and PTP L2 firmware.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.168 ms; NTP RTT=0.561 ms. Sample 2: PTP-NTP=-0.079 ms; NTP RTT=0.398 ms. Sample 3: PTP-NTP=-0.088 ms; NTP RTT=0.432 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=0.729 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 33. PTP L2 and IPv6 NTP time consistency

Compare contemporaneous PTP L2 TAI and IPv6 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms. (Requires NTP and PTP L2 firmware.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.199 ms; NTP RTT=0.620 ms. Sample 2: PTP-NTP=-0.084 ms; NTP RTT=0.418 ms. Sample 3: PTP-NTP=-0.090 ms; NTP RTT=0.437 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=0.819 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 34. PTP L2 Announce and master identity

Verify that the DUT advertises valid PTP master and identity information.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 35. PTP L2 timestamping sanity check

Check four L2 E2E exchanges with tester hardware RX/TX timestamps against the master's t1/t4: bounded path delay, monotonic Sync timestamps, and agreement with tester RX timing. The master's hardware/software timestamp source cannot be attested from the wire.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
L2 hardware E2E: 4 matched samples; tester Sync RX/Delay_Req TX=hardware; master t1/t4 supplied on wire; symmetric-path median=27.317 us, interquartile spread=0.064 us, PHC/master rate offset=-34.450 ppm, max master Sync vs tester RX timeline deviation=0.113 us (limits: 0..100 us, spread &lt;= 2 us, rate &lt;= 1000 ppm, timeline &lt;= 1000 us). Master hardware timestamp source cannot be independently verified from wire values; no synchronization-accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 36. PTP L2 two-step Sync / Follow_Up

Verify that the DUT sends valid two-step PTP synchronization exchanges.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 two-step Sync/Follow_Up seq=326, PTP v2.1; origin=1795784327.514891985; correction=0.000000 ns; RX=hardware. Functional pairing only; no precision or synchronization claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 37. PTP L2 E2E Delay_Req / Delay_Resp

Verify that the DUT completes end-to-end PTP delay measurements.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 Delay_Req/Delay_Resp seq=2 with exact source/requester identity; master ingress=1795784329.520449087; correction=0.000000 ns; Sync RX=hardware; Delay_Req TX=hardware. Functional E2E exchange only; no clock servo or accuracy claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 38. PTP L2 time properties and clock quality

Verify that the DUT advertises valid time properties and clock-quality data.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. Two distinct Announce sequences were consistent.
Operator phase evidence:
No assisted phase requested.
</pre>

### 39. PTP L2 offset / path delay diagnostic

Collect PTP offset and path-delay measurements for diagnostic review.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Single hardware-timestamp E2E sample, symmetric-path assumption: mean path delay=27.412 us; local PHC minus master's PTP/TAI timescale=-1795784035891388.800 us; corrections included at 1/65536 ns scale. Sync RX=hardware; Delay_Req TX=hardware; PHC is not disciplined by this tester; offset is not UTC-converted. Master timestamps are supplied on wire (hardware/software unknown). Not a nanosecond precision/accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 40. PTP L2 sustained exchange integrity

Verify that PTP message exchanges remain valid over an extended observation period.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=27.232/27.366/27.532/0.077; raw local-minus-master arbitrary us min/mean/max=-1795784035892114.500/-1795784035891786.000/-1795784035891457.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 41. PTP L2 negative Delay_Req acceptance

Verify that the DUT handles invalid PTP Delay_Req fields safely. Note: signed-DUT coverage includes authenticated PTP-field mutations, but excludes version, TLV and Ethernet-framing cases. (Requires negative-test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). wrong-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); version:not-covered-by-authenticated-variant; minor-version:not-covered-by-authenticated-variant; unsupported-minor-version:not-covered-by-authenticated-variant; transportSpecific:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-header:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); flags:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); control:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); short-PTP-header:not-covered-by-authenticated-variant; short-PTP-body:not-covered-by-authenticated-variant; messageLength:not-covered-by-authenticated-variant; oversized:not-covered-by-authenticated-variant; extra-TLV:not-covered-by-authenticated-variant; authentication-TLV-unsupported:not-covered-by-authenticated-variant; truncated-TLV:not-covered-by-authenticated-variant; odd-TLV:not-covered-by-authenticated-variant; overrunning-TLV:not-covered-by-authenticated-variant; zero-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); ones-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); zero-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); target-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); nanoseconds:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); positive-correction:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); negative-correction:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); destination-filter:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); VLAN-filter:not-covered-by-authenticated-variant; legal-padding:not-covered-by-authenticated-variant; distinct-valid-port:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); Authenticated PTP-field probes were signed and self-verified before transmission; version, TLV/declared-length, VLAN and Ethernet-padding cases are not covered because they cannot retain a valid Immediate Authentication message. RX-drops=0. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 42. PTP L2 foreign-master policy and recovery

Verify that the DUT applies its foreign-master policy and recovers when the candidate is withdrawn. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe7891e5/1 GM=923456fffe7891e5; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[339083891,339084166] us; TX sequence=65534 (fresh) successful=[341092728,341092998] us; TX sequence=65535 (fresh) successful=[343112728,343112997] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe7891f2/1 GM=923456fffe7891f2; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[343843638,343843907] us; TX sequence=65534 (fresh) successful=[345872728,345872997] us; TX sequence=65535 (fresh) successful=[347882732,347883001] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe7891cf/1 GM=923456fffe7891cf; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[348603632,348603904] us; TX sequence=65534 (fresh) successful=[350612728,350612997] us; TX sequence=65535 (fresh) successful=[352622728,352622997] us; TX sequence=0 (fresh) successful=[354632729,354632998] us; TX sequence=1 (fresh) successful=[356642729,356642997] us; TX sequence=2 (fresh) successful=[358652729,358653001] us; TX sequence=3 (fresh) successful=[360662728,360663001] us; TX sequence=4 (fresh) successful=[362672740,362673012] us; TX sequence=5 (fresh) successful=[364682729,364683001] us; TX sequence=6 (fresh) successful=[366692729,366692997] us; TX sequence=7 (fresh) successful=[368702728,368702998] us; TX sequence=8 (fresh) successful=[370712729,370712999] us; TX sequence=9 (fresh) successful=[372722729,372722997] us; 
Standby phase=4 start/deadline=350612997/372862997 us silence-after=350862997 us sends=13 last-TX/activity=372722997/350512689 us held=1; completed. TX sequence=10 (fresh) successful=[372872807,372873076] us; Expiry reference=[372872807,372873076] us no-early-before=382872807 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=382883150/386923751 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789119/1 GM=923456fffe789119; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[387643043,387643324] us; TX sequence=65534 (fresh) successful=[389652728,389652999] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe78916b/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[394413628,394413896] us; TX sequence=65534 (fresh) successful=[396422728,396422997] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe789165/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[401183629,401183897] us; TX sequence=65534 (fresh) successful=[403192728,403192997] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=413192728 us. TX sequence=65535 (fresh) successful=[404452788,404453057] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 414703057 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=415021665/419532627 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 43. PTP L2-only IP-independent operation

Verify that PTP L2 continues to operate without IP services. (Requires PTP L2 only firmware.)

Result: **Not yet run**

<pre>n/a</pre>

### 44. PTP L2 ranking precedence

Verify that the DUT selects the preferred PTP master according to its ranking policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Ranking baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Order: priority1, class, accuracy, variance, priority2, grandmaster identity. Earlier fields tie; later fields oppose the deciding field wherever possible. Both directions are attempted; impossible directions are N/A, not tested passes. 
Ranking priority1 winning: synthetic test candidate source=923456fffe78915f/1 GM=fffffffffffffffe; priority=127/255 class=254 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[425793787,425794057] us; TX sequence=65534 (fresh) successful=[427802728,427802997] us; Expected=standby until candidate expiry; observed=1; silence-after=428052997 us; no-early-before=437802728 us; last-DUT-activity=427563501 us; completed. 
Cleanup: injections stopped; waiting through monotonic 438052997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=438813290/443855868 us. cleanup healthy=1. Ranking priority1 winning: PASS with fresh healthy after-control. 
Ranking priority1 losing: synthetic test candidate source=923456fffe789281/1 GM=0000000000000001; priority=129/0 class=1 accuracy=0x20 variance=0; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[454093599,454093867] us; TX sequence=65534 (fresh) successful=[456102728,456102998] us; TX sequence=65535 (fresh) successful=[458112728,458112998] us; TX sequence=0 (fresh) successful=[460132728,460133005] us; Expected=continued healthy master service; observed=1; silence-after=456352998 us; no-early-before=470132728 us; last-DUT-activity=460193339 us; completed. 
Cleanup: injections stopped; waiting through monotonic 470383005 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=471014868/476052750 us. cleanup healthy=1. Ranking priority1 losing: PASS with fresh healthy after-control. 
Ranking class winning: synthetic test candidate source=923456fffe7892fe/1 GM=fffffffffffffffe; priority=128/255 class=247 accuracy=0xfe variance=65535; rank=-1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[486203716,486203987] us; TX sequence=65534 (fresh) successful=[488212728,488212997] us; Expected=standby until candidate expiry; observed=1; silence-after=488462997 us; no-early-before=498212728 us; last-DUT-activity=488153564 us; completed. 
Cleanup: injections stopped; waiting through monotonic 498462997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=499213355/504253924 us. cleanup healthy=1. Ranking class winning: PASS with fresh healthy after-control. 
Ranking class losing: synthetic test candidate source=923456fffe789220/1 GM=0000000000000001; priority=128/0 class=249 accuracy=0x20 variance=0; rank=1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[514493607,514493875] us; TX sequence=65534 (fresh) successful=[516502728,516502998] us; TX sequence=65535 (fresh) successful=[518522728,518522997] us; TX sequence=0 (fresh) successful=[520542728,520542998] us; Expected=continued healthy master service; observed=1; silence-after=516752998 us; no-early-before=530542728 us; last-DUT-activity=520543641 us; completed. 
Cleanup: injections stopped; waiting through monotonic 530792998 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=531382827/536412900 us. cleanup healthy=1. Ranking class losing: PASS with fresh healthy after-control. 
Ranking accuracy winning: synthetic test candidate source=923456fffe78921d/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0x31 variance=65535; rank=-1 deciding=accuracy; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[546563705,546563977] us; TX sequence=65534 (fresh) successful=[548572728,548572996] us; Expected=standby until candidate expiry; observed=1; silence-after=548822996 us; no-early-before=558572728 us; last-DUT-activity=548512630 us; completed. 
Cleanup: injections stopped; waiting through monotonic 558822996 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=559582418/564624002 us. cleanup healthy=1. Ranking accuracy winning: PASS with fresh healthy after-control. 
accuracy losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking variance winning: synthetic test candidate source=923456fffe789247/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0xfe variance=65534; rank=-1 deciding=variance; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[574863632,574863903] us; TX sequence=65534 (fresh) successful=[576872728,576872998] us; Expected=standby until candidate expiry; observed=1; silence-after=577122998 us; no-early-before=586872728 us; last-DUT-activity=576693194 us; completed. 
Cleanup: injections stopped; waiting through monotonic 587122998 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=587882937/592923569 us. cleanup healthy=1. Ranking variance winning: PASS with fresh healthy after-control. 
variance losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking priority2 winning: synthetic test candidate source=923456fffe789389/1 GM=fffffffffffffffe; priority=128/127 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[603163790,603164065] us; TX sequence=65534 (fresh) successful=[605172728,605172997] us; Expected=standby until candidate expiry; observed=1; silence-after=605422997 us; no-early-before=615172728 us; last-DUT-activity=604992756 us; completed. 
Cleanup: injections stopped; waiting through monotonic 615422997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=616182497/621224112 us. cleanup healthy=1. Ranking priority2 winning: PASS with fresh healthy after-control. 
Ranking priority2 losing: synthetic test candidate source=923456fffe7893f3/1 GM=0000000000000001; priority=128/129 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[631463607,631463875] us; TX sequence=65534 (fresh) successful=[633472728,633472998] us; TX sequence=65535 (fresh) successful=[635492729,635492997] us; TX sequence=0 (fresh) successful=[637502729,637502997] us; Expected=continued healthy master service; observed=1; silence-after=633722998 us; no-early-before=647502729 us; last-DUT-activity=637563330 us; completed. 
Cleanup: injections stopped; waiting through monotonic 647752997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=648334998/653373007 us. cleanup healthy=1. Ranking priority2 losing: PASS with fresh healthy after-control. 
Ranking grandmaster identity winning: synthetic test candidate source=923456fffe789328/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[663523773,663524045] us; TX sequence=65534 (fresh) successful=[665532728,665532997] us; Expected=standby until candidate expiry; observed=1; silence-after=665782997 us; no-early-before=675532728 us; last-DUT-activity=665463835 us; completed. 
Cleanup: injections stopped; waiting through monotonic 675782997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=676542561/681584179 us. cleanup healthy=1. Ranking grandmaster identity winning: PASS with fresh healthy after-control. 
Ranking grandmaster identity losing: synthetic test candidate source=923456fffe789312/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[691823654,691823923] us; TX sequence=65534 (fresh) successful=[693832728,693832998] us; TX sequence=65535 (fresh) successful=[695842728,695842998] us; TX sequence=0 (fresh) successful=[697852729,697852998] us; Expected=continued healthy master service; observed=1; silence-after=694082998 us; no-early-before=707852729 us; last-DUT-activity=697943421 us; completed. 
Cleanup: injections stopped; waiting through monotonic 708102998 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=708733161/713773075 us. cleanup healthy=1. Ranking grandmaster identity losing: PASS with fresh healthy after-control. 
Ranking coverage: 10/10 feasible directions passed; 2/12 directions N/A at supported dataset boundaries. PASS covers all feasible directions only, not a full bidirectional matrix when N/A is nonzero. No full BMCA or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 45. PTP L2 qualification and source isolation

Verify that the DUT qualifies trusted PTP sources without accepting unrelated candidates. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
source A: synthetic test candidate source=923456fffe78934f/1 GM=923456fffe78934f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
source B: synthetic test candidate source=923456fffe78934e/1 GM=923456fffe78934e; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
Isolation phase: one fresh better Announce from each source-port identity must preserve healthy service; only source A's second fresh Announce may qualify source A. TX sequence=65533 (fresh) successful=[724433923,724434195] us; TX sequence=65533 (fresh) successful=[724434257,724434525] us; TX sequence=65534 (fresh) successful=[725192732,725193008] us; Source A second fresh Announce: source-A silence-after=725443008 us; source B remains unqualified with one fresh Announce. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=735211687/739253440 us. Source-port qualification remained isolated; source B's first Announce neither pooled with source A nor survived as a qualified candidate. 
Cleanup: injections stopped; waiting through monotonic 735443008 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=740253580/745293575 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 46. PTP L2 duplicate, reorder and rollover policy

Verify foreign Announce duplicate, backward, half-range and sequence-rollover qualification and lifetime behavior under the DUT's selection policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Sequence policy: exact synthetic Announce sequences (independent of Delay_Req seed); ranked rejects duplicate/backward/0x8000 advances without qualification or refresh; 65535-&gt;0-&gt;1 is fresh. Legacy accepts every supported Announce and refreshes its fixed timeout. 
duplicate: synthetic test candidate source=923456fffe7894a3/1 GM=923456fffe7894a3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[751993670,751993942] us; TX sequence=100 (duplicate/backward/half-range) successful=[753253537,753253808] us; TX sequence=101 (fresh) successful=[754513507,754513774] us; TX sequence=101 (duplicate/backward/half-range) successful=[761182737,761183005] us; Late update=101 expected=no refresh; original expiry=764513507 us; expected expiry=764513507 us. No-refresh recovery Announce+matching Delay=1 before 770932728 us; completed. 
Cleanup: injections stopped; waiting through monotonic 771433005 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=771537181/776583714 us. cleanup healthy=1. duplicate: PASS with healthy Announce/two-step/Delay after-control. 
backward across zero: synthetic test candidate source=923456fffe789492/1 GM=923456fffe789492; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=0 (fresh) successful=[782063788,782064060] us; TX sequence=65535 (duplicate/backward/half-range) successful=[783323506,783323773] us; TX sequence=1 (fresh) successful=[784583514,784583782] us; TX sequence=0 (duplicate/backward/half-range) successful=[791252740,791253009] us; Late update=0 expected=no refresh; original expiry=794583514 us; expected expiry=794583514 us. No-refresh recovery Announce+matching Delay=1 before 801002728 us; completed. 
Cleanup: injections stopped; waiting through monotonic 801503009 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=801606676/806653430 us. cleanup healthy=1. backward across zero: PASS with healthy Announce/two-step/Delay after-control. 
half-range: synthetic test candidate source=923456fffe7894c1/1 GM=923456fffe7894c1; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[812133628,812133897] us; TX sequence=32868 (duplicate/backward/half-range) successful=[813393520,813393787] us; TX sequence=101 (fresh) successful=[814653570,814653842] us; TX sequence=32869 (duplicate/backward/half-range) successful=[821322733,821323001] us; Late update=32869 expected=no refresh; original expiry=824653570 us; expected expiry=824653570 us. No-refresh recovery Announce+matching Delay=1 before 831072728 us; completed. 
Cleanup: injections stopped; waiting through monotonic 831573001 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=831673165/836713790 us. cleanup healthy=1. half-range: PASS with healthy Announce/two-step/Delay after-control. 
forward rollover: synthetic test candidate source=923456fffe789430/1 GM=923456fffe789430; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65535 (fresh) successful=[842193756,842194029] us; TX sequence=0 (fresh) successful=[843453498,843453765] us; TX sequence=1 (fresh) successful=[850122737,850123006] us; Late update=1 expected=refresh; original expiry=853453498 us; expected expiry=860122737 us. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=860132819/864173429 us. 
Cleanup: injections stopped; waiting through monotonic 860373006 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=865173645/870203312 us. cleanup healthy=1. forward rollover: PASS with healthy Announce/two-step/Delay after-control. 
All four sequence scenarios passed for ranked two-fresh-Announce qualification. No DUT-generated Sync rollover, persistent anti-replay or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 47. PTP L2 dataset changes and self-grandmaster reflection

Verify that a changed grandmaster must requalify and self-grandmaster reflection cannot establish or retain standby. (Requires ranked selection and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
grandmaster A -&gt; B: synthetic test candidate source=923456fffe789474/1 GM=923456fffe789474; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[876903690,876903962] us; TX sequence=65534 (fresh) successful=[878162728,878162998] us; Same source dataset GM=923456fffe789473; sequence continues. TX sequence=65535 (fresh) successful=[879672783,879673053] us; First changed-dataset Announce must release standby before 885672782 us, strictly before original expiry=902162728 us. Bounded recovery: fresh Announce+two-step+matching Delay before 885672782 us; first/last activity=879673432/879673935 us. TX sequence=0 (fresh) successful=[880932737,880933006] us; Bounded recovery: fresh Announce+two-step+matching Delay before 911183006 us; first/last activity=904943435/904943844 us. Changed grandmaster qualified only after its own second fresh Announce and held standby for its own lifetime. 
Cleanup: injections stopped; waiting through monotonic 905183006 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=905962998/911003653 us. cleanup healthy=1. grandmaster change: PASS with healthy Announce/two-step/Delay after-control. 
self-grandmaster reflection: synthetic test candidate source=923456fffe789586/1 GM=923456fffe789586; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=65533 (fresh) successful=[916483737,916484009] us; TX sequence=65534 (fresh) successful=[917742728,917742997] us; Two strictly better self-GM Announces preserved idle healthy service. Same source dataset GM=923456fffe789586; sequence continues. TX sequence=65535 (fresh) successful=[919002786,919003056] us; TX sequence=0 (fresh) successful=[920262728,920262996] us; Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=1 (fresh) successful=[921772774,921773043] us; First changed-dataset Announce must release standby before 927772773 us, strictly before original expiry=944262728 us. Bounded recovery: fresh Announce+two-step+matching Delay before 927772773 us; first/last activity=921773444/921774005 us. TX sequence=2 (fresh) successful=[923032729,923032998] us; Self-GM update released a qualified source; repeated reflection did not requalify it. 
Cleanup: injections stopped; waiting through monotonic 947282998 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=947838449/951883991 us. cleanup healthy=1. self-grandmaster reflection: PASS with healthy Announce/two-step/Delay after-control. Both independent dataset/reflection scenarios passed; no full BMCA or clock-discipline claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 48. PTP L2 multiple better masters

Verify continued standby across overlapping candidate lifetimes in both best/worse expiry orders, then bounded healthy recovery. (Requires ranked selection, at least two candidate slots and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
best / early expiry: synthetic test candidate source=923456fffe7895fc/1 GM=923456fffe7895fb; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
worse / late expiry: synthetic test candidate source=923456fffe7895f3/1 GM=923456fffe7895fc; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[958623739,958624012] us; TX sequence=65534 (fresh) successful=[959882732,959883002] us; TX sequence=65533 (fresh) successful=[961392732,961393000] us; TX sequence=65534 (fresh) successful=[962652743,962653013] us; TX sequence=65535 (fresh) successful=[962653084,962653353] us; TX sequence=65535 (fresh) successful=[974662740,974663009] us; Independent expiry bounds: early candidate latest=986903353 us; post-expiry checkpoint=988153353 us; remaining candidate earliest=998662740 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1004913009 us; first/last activity=998672866/999682634 us. 
Cleanup: injections stopped; waiting through monotonic 998913009 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1000683527/1004724179 us. cleanup healthy=1. Best expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. 
worse / early expiry: synthetic test candidate source=923456fffe78956b/1 GM=923456fffe78956b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
best / late expiry: synthetic test candidate source=923456fffe78956a/1 GM=923456fffe78956a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1010203810,1010204079] us; TX sequence=65534 (fresh) successful=[1011462729,1011463000] us; TX sequence=65533 (fresh) successful=[1012972728,1012972998] us; TX sequence=65534 (fresh) successful=[1014232728,1014232998] us; TX sequence=65535 (fresh) successful=[1014233036,1014233304] us; TX sequence=65535 (fresh) successful=[1026242748,1026243017] us; Independent expiry bounds: early candidate latest=1038483304 us; post-expiry checkpoint=1039733304 us; remaining candidate earliest=1050242748 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1056493017 us; first/last activity=1050253417/1050253823 us. 
Cleanup: injections stopped; waiting through monotonic 1050493017 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1051253748/1056293424 us. cleanup healthy=1. Worse expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. Both overlapping expiry orders passed; on-wire availability only, not DUT table occupancy, selected-winner identity or PTP-derived holdover. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 49. PTP L2 interval-sensitive expiry

Verify negative and long foreign Announce lifetimes and unsupported-interval handling under the DUT's ranked or legacy policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Interval policy: ranked lifetime=max(foreign timeout, 3*advertised interval); supported logInterval=-7..4, negative fractions rounded up to microseconds. Unsupported ranked intervals must neither qualify nor refresh a source. Legacy accepts all Announce interval bytes and uses the fixed timeout. Recovery budget=6000000 us; no synchronization-accuracy claim. 
minimum negative interval: synthetic test candidate source=923456fffe78968c/1 GM=923456fffe78968c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-7 actual refresh=7813 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-7 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1063033735,1063034004] us; TX sequence=101 (fresh) successful=[1064284604,1064284875] us; No service before 1074284604 us; fresh recovery required before 1080534875 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1080534875 us; first/last activity=1074293380/1074293767 us. 
Cleanup: injections stopped; waiting through monotonic 1074534875 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1075313381/1080353995 us. cleanup healthy=1. minimum negative interval: PASS with healthy Announce/two-step/Delay after-control. 
negative half-second interval: synthetic test candidate source=923456fffe7896f8/1 GM=923456fffe7896f8; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-1 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1085833806,1085834079] us; TX sequence=101 (fresh) successful=[1087092732,1087093001] us; No service before 1097092732 us; fresh recovery required before 1103343001 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1103343001 us; first/last activity=1097103039/1097103546 us. 
Cleanup: injections stopped; waiting through monotonic 1097343001 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1098103039/1103143657 us. cleanup healthy=1. negative half-second interval: PASS with healthy Announce/two-step/Delay after-control. 
long sixteen-second interval: synthetic test candidate source=923456fffe7896d4/1 GM=923456fffe7896d4; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=4 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1108623645,1108623915] us; TX sequence=101 (fresh) successful=[1109882732,1109883001] us; No service before 1157882732 us; fresh recovery required before 1164133001 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1164133001 us; first/last activity=1157883210/1158893174 us. 
Cleanup: injections stopped; waiting through monotonic 1158133001 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1159894137/1163933700 us. cleanup healthy=1. long sixteen-second interval: PASS with healthy Announce/two-step/Delay after-control. 
below supported interval range: synthetic test candidate source=923456fffe789653/1 GM=923456fffe789653; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-8 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1169413718,1169413992] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1174172728,1174172997] us; TX sequence=102 (fresh) successful=[1178932732,1178933001] us; TX sequence=103 (fresh) successful=[1180192732,1180193000] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1212202767,1212203040] us; Fresh unsupported update must not shorten/extend original expiry=1228192732 us; no-refresh recovery deadline=1234443000 us. No service before 1228192732 us; fresh recovery required before 1234443000 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1234443000 us; first/last activity=1228193089/1229203065 us. 
Cleanup: injections stopped; waiting through monotonic 1260453040 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1261266491/1266314095 us. cleanup healthy=1. below supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
above supported interval range: synthetic test candidate source=923456fffe789728/1 GM=923456fffe789728; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=5 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1271793827,1271794100] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1276552728,1276552997] us; TX sequence=102 (fresh) successful=[1281312728,1281312997] us; TX sequence=103 (fresh) successful=[1282572732,1282573000] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1314582733,1314583002] us; Fresh unsupported update must not shorten/extend original expiry=1330572732 us; no-refresh recovery deadline=1336823000 us. No service before 1330572732 us; fresh recovery required before 1336823000 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1336823000 us; first/last activity=1330583412/1330583831 us. 
Cleanup: injections stopped; waiting through monotonic 1362833002 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1363678895/1368723520 us. cleanup healthy=1. above supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
unspecified interval: synthetic test candidate source=923456fffe7898a7/1 GM=923456fffe7898a7; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=127 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1374203782,1374204057] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1378962728,1378962997] us; TX sequence=102 (fresh) successful=[1383722751,1383723024] us; TX sequence=103 (fresh) successful=[1384982732,1384983001] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1416992741,1416993010] us; Fresh unsupported update must not shorten/extend original expiry=1432982732 us; no-refresh recovery deadline=1439233001 us. No service before 1432982732 us; fresh recovery required before 1439233001 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1439233001 us; first/last activity=1432982901/1433992887 us. 
Cleanup: injections stopped; waiting through monotonic 1465243010 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1466063395/1471103910 us. cleanup healthy=1. unspecified interval: PASS with healthy Announce/two-step/Delay after-control. 
minimum signed-byte interval: synthetic test candidate source=923456fffe78983c/1 GM=923456fffe78983c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-128 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1476583778,1476584056] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1481342728,1481342997] us; TX sequence=102 (fresh) successful=[1486102728,1486102996] us; TX sequence=103 (fresh) successful=[1487362732,1487363000] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1519372763,1519373036] us; Fresh unsupported update must not shorten/extend original expiry=1535362732 us; no-refresh recovery deadline=1541613000 us. No service before 1535362732 us; fresh recovery required before 1541613000 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1541613000 us; first/last activity=1535373253/1535373735 us. 
Cleanup: injections stopped; waiting through monotonic 1567623036 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1568425782/1573473416 us. cleanup healthy=1. minimum signed-byte interval: PASS with healthy Announce/two-step/Delay after-control. 
All seven interval scenarios passed for ranked two-fresh-Announce qualification. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 50. PTP L2 signed service messages

Verify that the DUT sends PTP service messages with valid authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=1105. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Signed periodic service exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 51. PTP L2 authenticated E2E exchange

Verify that the DUT completes an authenticated end-to-end PTP delay exchange.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=1107. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Authorized signed E2E exchange exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 52. PTP L2 tampered and malformed authentication

Verify that the DUT rejects PTP messages with tampered or malformed authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unknown-key-id: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-key-value: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-body: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-SPP: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). unsupported-indicators: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-type: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-length: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). truncated-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). duplicate-authentication-TLV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 53. PTP L2 mixed versus required authentication

Verify that the DUT enforces its configured PTP authentication policy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unsigned-v2.0-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). unsigned-v2.1-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 54. PTP L2 authentication before selection

Verify that the DUT authenticates PTP candidates before considering them for master selection.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Authenticated foreign-Announce acceptance/recovery positive control: 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe7899e3/1 GM=923456fffe7899e3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1592223906,1592224181] us; TX sequence=65534 (fresh) successful=[1594252729,1594252998] us; TX sequence=65535 (fresh) successful=[1596262728,1596262997] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe7899f8/1 GM=923456fffe7899f8; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1596983669,1596983938] us; TX sequence=65534 (fresh) successful=[1598992728,1598992997] us; TX sequence=65535 (fresh) successful=[1601012728,1601012997] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe7899f5/1 GM=923456fffe7899f5; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1601743641,1601743911] us; TX sequence=65534 (fresh) successful=[1603752728,1603752997] us; TX sequence=65535 (fresh) successful=[1605762729,1605762997] us; TX sequence=0 (fresh) successful=[1607772729,1607772998] us; TX sequence=1 (fresh) successful=[1609782729,1609782998] us; TX sequence=2 (fresh) successful=[1611792728,1611792997] us; TX sequence=3 (fresh) successful=[1613802729,1613802998] us; TX sequence=4 (fresh) successful=[1615812729,1615812997] us; TX sequence=5 (fresh) successful=[1617822729,1617822997] us; TX sequence=6 (fresh) successful=[1619832729,1619832998] us; TX sequence=7 (fresh) successful=[1621842744,1621843016] us; TX sequence=8 (fresh) successful=[1623852728,1623852997] us; TX sequence=9 (fresh) successful=[1625862728,1625862997] us; 
Standby phase=4 start/deadline=1603752997/1626002997 us silence-after=1604002997 us sends=13 last-TX/activity=1625862997/1603695325 us held=1; completed. TX sequence=10 (fresh) successful=[1626012809,1626013078] us; Expiry reference=[1626012809,1626013078] us no-early-before=1636012809 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1636022896/1640064298 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789907/1 GM=923456fffe789907; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1640783004,1640783273] us; TX sequence=65534 (fresh) successful=[1642792728,1642793005] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789911/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1647553603,1647553872] us; TX sequence=65534 (fresh) successful=[1649562728,1649562996] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe789963/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1654323625,1654323894] us; TX sequence=65534 (fresh) successful=[1656332728,1656332997] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=1666332728 us. TX sequence=65535 (fresh) successful=[1657592793,1657593067] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 1667843067 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1668127267/1672654153 us. cleanup healthy=1. unknown-key-id better Announce 1/2: continuous signed service=1; candidate rank=-1. unknown-key-id better Announce 2/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 1/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 2/2: continuous signed service=1; candidate rank=-1. Rejected authentication cannot qualify/suppress the master; both legacy first-Announce and ranked two-fresh-Announce triggers exercised. 
Cleanup: injections stopped; waiting through monotonic 1693183005 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1693721747/1698743798 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 55. PTP L2 optional unsigned service

Verify enabled, optional keyless PTP uses unsigned v2.0 Announce, Sync, Follow_Up and Delay_Resp with base lengths, legacy controls, valid UTC metadata and hardware-timestamped exchanges. (Not applicable to signed service.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 56. PTP L2 optional unsigned signed-input rejection

Verify that signed-looking and tampered Delay_Req and better Announce packets cannot elicit responses or suppress healthy unsigned service. (Requires optional unsigned DUT, isolated link, negative-test and foreign-master opt-ins; no operator action.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 57. PTP L2 unsigned Announce authentication policy

Verify that keyed mixed or required PTP authentication accepts or rejects unsigned better Announce messages with signed controls. (Requires isolated link and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
unsigned authentication policy: synthetic test candidate source=923456fffe789ab8/1 GM=923456fffe789ab8; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1709013722,1709013745] us; TX sequence=65534 (fresh) successful=[1710272736,1710272755] us; Bounded recovery: fresh Announce+two-step+matching Delay before 1726522755 us; first/last activity=1720283408/1720283800 us. 
Cleanup: injections stopped; waiting through monotonic 1720522755 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1721284325/1726323925 us. cleanup healthy=1. Unsigned v2.0 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
unsigned authentication policy: synthetic test candidate source=923456fffe789aeb/1 GM=923456fffe789aeb; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1731803752,1731803771] us; TX sequence=65534 (fresh) successful=[1733062729,1733062748] us; Bounded recovery: fresh Announce+two-step+matching Delay before 1749312748 us; first/last activity=1743073424/1743073813 us. 
Cleanup: injections stopped; waiting through monotonic 1743312748 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1744079236/1749123586 us. cleanup healthy=1. Unsigned v2.1 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 58. PTP L2 invalid authentication cannot refresh standby

Verify that invalid signed updates cannot extend a qualified foreign candidate's original lifetime. (Requires isolated link, negative-test and foreign-master opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
signed live candidate: synthetic test candidate source=923456fffe789ac6/1 GM=923456fffe789ac6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1755843687,1755843963] us; TX sequence=65534 (fresh) successful=[1757102729,1757103000] us; tampered-ICV same-source fresh-sequence=65535 TX=[1764862905,1764862926] us; unknown-key-id same-source fresh-sequence=0 TX=[1764863100,1764863118] us; Original expiry reference=[1757102729,1757103000] us; recovery deadline=1773353000 us; earliest possible invalid-update expiry=1774862905 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1773353000 us; first/last activity=1767113375/1767113768 us. Original candidate expired despite invalid same-source updates; signed post-control passed. 
Cleanup: injections stopped; waiting through monotonic 1775113118 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1775128501/1779174117 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 59. PTP L2 bounded foreign-master capacity

Exercise configured capacity, qualified-candidate protection and stronger unqualified replacement. Internal table occupancy requires server-side instrumentation. (Requires ranked selection and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
capacity qualified candidate: synthetic test candidate source=923456fffe789a30/1 GM=923456fffe789a30; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a37/1 GM=923456fffe789a37; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a36/1 GM=923456fffe789a36; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a35/1 GM=923456fffe789a35; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a34/1 GM=923456fffe789a34; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a0b/1 GM=923456fffe789a0b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a0a/1 GM=923456fffe789a0a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a09/1 GM=923456fffe789a09; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
single stronger newcomer: synthetic test candidate source=923456fffe789a03/1 GM=923456fffe789a03; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1788682850,1788683119] us; Bounded recovery: fresh Announce+two-step+matching Delay before 1841423277 us; first/last activity=1835182808/1836193605 us. All 8 candidate sources were qualified; one stronger newcomer was sent once; the weakest qualified source held standby after the others were released. 
Cleanup: injections stopped; waiting through monotonic 1836935060 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1837193546/1841234142 us. cleanup healthy=1. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb7/1 GM=923456fffe789bb7; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb6/1 GM=923456fffe789bb6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb5/1 GM=923456fffe789bb5; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb4/1 GM=923456fffe789bb4; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789b8b/1 GM=923456fffe789b8b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789b8a/1 GM=923456fffe789b8a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789b89/1 GM=923456fffe789b89; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789b88/1 GM=923456fffe789b88; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
stronger unqualified replacement: synthetic test candidate source=923456fffe789b8d/1 GM=923456fffe789b8d; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1847972871,1847973142] us; TX sequence=65534 (fresh) successful=[1849223377,1849223646] us; Bounded recovery: fresh Announce+two-step+matching Delay before 1903473646 us; first/last activity=1897232819/1898242641 us. A stronger newcomer qualified after the full unqualified fill and expired normally. These are bounded on-wire consequences, not direct occupancy or eviction instrumentation. 
Cleanup: injections stopped; waiting through monotonic 1897473646 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1899243531/1903284170 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 60. PTP L2 domain isolation

Send wrong-domain Announce, Sync and Delay_Req; verify no response or selection effect, with healthy in-domain controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Wrong-domain Announce/Sync/Delay_Req isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
Cleanup: injections stopped; waiting through monotonic 1915494924 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1916318271/1921363543 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 61. PTP L2 message interval conformance

Measure Announce/Sync mean rate and jitter against advertised intervals and check Delay_Resp minimum Delay_Req interval.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Cadence tolerances: mean +/-20%; each interval +/-50% +20 ms; &gt;=4 samples, consecutive sequences. Announce=9 max jitter=4972 us; Sync=20 max jitter=4006 us. Delay_Resp logMinDelayReqInterval checked (DUT 0x7f=unspecified); three rate-respecting controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 62. PTP L2 unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Management/Signaling/Pdelay_Req E2E isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 63. PTP L3 UDP IPv4 with bounded NTP load

Verify IPv4 PTP multicast exchanges during bounded IPv4 NTP traffic.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
Unloaded PTP L3 UDP baseline (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=2; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

NTP load: authenticated requests and verified responses; 10 requests/s total; full window=yes; complete PTP collection covered=yes; client pacing misses=0; buffer errors=0.
IPv4 NTP: attempts=205; successes=205; timeouts=0; invalid=0; local/socket errors=0; after control=Pass (error=0).
PTP socket RX drop counters and hardware timestamps are unavailable; no synchronization-accuracy claim is made.
Operator phase evidence:
No assisted phase requested.
</pre>

### 64. PTP L3 UDP IPv4 timestamping sanity check

Compare tester EMAC hardware RX/TX timestamps over IPv4 against the master's t1/t4: bounded low-jitter path delay, monotonic Sync timestamps, and agreement with tester RX timing. The master's hardware/software timestamp source cannot be attested from the wire.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets; after the socket baseline, this test captures the UDP PTP frames at the tester EMAC instead.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Hardware-timestamp E2E over L3 UDP: the tester EMAC hardware-timestamps the selected master's UDP Sync on receipt (t2) and sends raw-frame UDP Delay_Req messages with hardware TX timestamps (t3); the master supplies t1 (Follow_Up) and t4 (Delay_Resp). The test checks path-delay consistency and the master's Sync timeline against the tester's hardware RX timeline; this cannot attest the master's timestamp source.
IPv4 hardware timestamps: Pass; EMAC-captured selected packets=32; Sync=8 (tester hardware RX timestamped=8); Sync on wrong port=0; raw Delay_Req=8 (tester hardware TX timestamped=8); matched Delay_Resp=8; response timeouts=0; invalid exchanges=0; RX queue drops=0; samples=8/8.
IPv4 mean path delay (symmetric-path assumption, rate-corrected): median=27.518 us; interquartile spread=0.073 us; min=27.445 us; max=27.605 us; tester PHC rate offset from master=-34.636 ppm; max master Sync vs tester RX timeline deviation=0.258 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
IPv4 selected master: L3 UDP observer (EMAC capture); unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
The tester PHC is free-running (not disciplined), so no clock offset or accuracy is claimed; the rate difference is estimated from Sync timestamps. A software-timestamped master normally shows a negative, implausible, or tens-of-microseconds-wide path delay. Packet capture and an independent PPS/phase reference are still required for accuracy claims.

Operator phase evidence:
No assisted phase requested.
</pre>

### 65. PTP L3 UDP IPv4 Announce and master identity

Verify the selected IPv4 multicast master advertises a valid PTP Announce and clock identity.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=1; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 66. PTP L3 UDP IPv4 two-step Sync / Follow_Up

Match an IPv4 multicast two-step Sync and Follow_Up from the selected master.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=7; Announce=1; matched Sync/Follow_Up=1; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 67. PTP L3 UDP IPv4 E2E Delay_Req / Delay_Resp

Send an IPv4 multicast Delay_Req and match the selected master's response to its requester and sequence.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 68. PTP L3 UDP IPv4 time properties and clock quality

Validate and report the selected IPv4 master's advertised time properties and clock quality.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=5; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 69. PTP L3 UDP IPv4 sustained exchange integrity

Observe a bounded IPv4 multicast stream and repeated matched E2E exchanges without claiming clock accuracy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 70. PTP L3 UDP IPv4 invalid Delay_Req rejection

Test malformed or wrong-domain IPv4 requests with healthy before/after controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
wrong-domain: before/after controls passed; matching invalid-request response=not observed.
wrong-version: before/after controls passed; matching invalid-request response=not observed.
inconsistent-length: before/after controls passed; matching invalid-request response=not observed.
zero-clock-identity: before/after controls passed; matching invalid-request response=not observed.
truncated-header: before/after controls passed; matching invalid-request response=not observed.
No observed response is evidence of rejection only within this observation; socket or network packet loss cannot be excluded.

Operator phase evidence:
No assisted phase requested.
</pre>

### 71. IPv4 PTP L3 UDP port and header conformance

Validate event/general UDP ports, multicast destination MAC, source-derived TTL/DSCP policy and UDP checksums using raw frames.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw IPv4 DUT headers: type mask=0xb01; invalid=0. Require Sync/Follow_Up/Announce/Delay_Resp, multicast destination IP/MAC, 319 event / 320 general source and destination ports, TTL/hop=1, DSCP/ECN=0, IP length/checksum and nonzero valid UDP checksum; before/after E2E controls.

Operator phase evidence:
No assisted phase requested.
</pre>

### 72. IPv4 PTP L3 UDP and IPv4 NTP time consistency

Compare contemporaneous PTP TAI and NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.166 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

Operator phase evidence:
No assisted phase requested.
</pre>

### 73. IPv4 PTP L3 UDP and IPv6 NTP time consistency

Compare IPv4 PTP TAI with IPv6 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.511 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

Operator phase evidence:
No assisted phase requested.
</pre>

### 74. IPv4 PTP L3 UDP unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT Management/Signaling/Pdelay response=0; each probe bracketed by fresh healthy E2E controls; restricted E2E DUT is designed to ignore all three message types; Pdelay_Req exercised on both profile and peer-delay multicast groups.

Operator phase evidence:
No assisted phase requested.
</pre>

### 75. PTP L3 UDP IPv6 with bounded NTP load

Verify IPv6 PTP multicast exchanges during bounded IPv6 NTP traffic.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
Unloaded PTP L3 UDP baseline (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv6 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

NTP load: authenticated requests and verified responses; 10 requests/s total; full window=yes; complete PTP collection covered=yes; client pacing misses=0; buffer errors=0.
IPv6 NTP: attempts=205; successes=205; timeouts=0; invalid=0; local/socket errors=0; after control=Pass (error=0).
PTP socket RX drop counters and hardware timestamps are unavailable; no synchronization-accuracy claim is made.
Operator phase evidence:
No assisted phase requested.
</pre>

### 76. PTP L3 UDP IPv6 timestamping sanity check

Compare tester EMAC hardware RX/TX timestamps over IPv6 against the master's t1/t4: bounded low-jitter path delay, monotonic Sync timestamps, and agreement with tester RX timing. The master's hardware/software timestamp source cannot be attested from the wire.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets; after the socket baseline, this test captures the UDP PTP frames at the tester EMAC instead.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Hardware-timestamp E2E over L3 UDP: the tester EMAC hardware-timestamps the selected master's UDP Sync on receipt (t2) and sends raw-frame UDP Delay_Req messages with hardware TX timestamps (t3); the master supplies t1 (Follow_Up) and t4 (Delay_Resp). The test checks path-delay consistency and the master's Sync timeline against the tester's hardware RX timeline; this cannot attest the master's timestamp source.
IPv6 hardware timestamps: Pass; EMAC-captured selected packets=32; Sync=8 (tester hardware RX timestamped=8); Sync on wrong port=0; raw Delay_Req=8 (tester hardware TX timestamped=8); matched Delay_Resp=8; response timeouts=0; invalid exchanges=0; RX queue drops=0; samples=8/8.
IPv6 mean path delay (symmetric-path assumption, rate-corrected): median=13.955 us; interquartile spread=0.041 us; min=13.911 us; max=14.071 us; tester PHC rate offset from master=-34.647 ppm; max master Sync vs tester RX timeline deviation=0.098 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
IPv6 selected master: L3 UDP observer (EMAC capture); unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
The tester PHC is free-running (not disciplined), so no clock offset or accuracy is claimed; the rate difference is estimated from Sync timestamps. A software-timestamped master normally shows a negative, implausible, or tens-of-microseconds-wide path delay. Packet capture and an independent PPS/phase reference are still required for accuracy claims.

Operator phase evidence:
No assisted phase requested.
</pre>

### 77. PTP L3 UDP IPv6 Announce and master identity

Verify the selected IPv6 multicast master advertises a valid PTP Announce and clock identity.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=1; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 78. PTP L3 UDP IPv6 two-step Sync / Follow_Up

Match an IPv6 multicast two-step Sync and Follow_Up from the selected master.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=7; Announce=1; matched Sync/Follow_Up=1; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 79. PTP L3 UDP IPv6 E2E Delay_Req / Delay_Resp

Send an IPv6 multicast Delay_Req and match the selected master's response to its requester and sequence.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 80. PTP L3 UDP IPv6 time properties and clock quality

Validate and report the selected IPv6 master's advertised time properties and clock quality.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=5; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 81. PTP L3 UDP IPv6 sustained exchange integrity

Observe a bounded IPv6 multicast stream and repeated matched E2E exchanges without claiming clock accuracy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 82. PTP L3 UDP IPv6 invalid Delay_Req rejection

Test malformed or wrong-domain IPv6 requests with healthy before/after controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
wrong-domain: before/after controls passed; matching invalid-request response=not observed.
wrong-version: before/after controls passed; matching invalid-request response=not observed.
inconsistent-length: before/after controls passed; matching invalid-request response=not observed.
zero-clock-identity: before/after controls passed; matching invalid-request response=not observed.
truncated-header: before/after controls passed; matching invalid-request response=not observed.
No observed response is evidence of rejection only within this observation; socket or network packet loss cannot be excluded.

Operator phase evidence:
No assisted phase requested.
</pre>

### 83. PTP L3 UDP simultaneous IPv4 / IPv6 with bounded NTP load

Verify both PTP multicast transports concurrently during bounded IPv4 and IPv6 NTP traffic.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
Unloaded PTP L3 UDP baseline (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
IPv6 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

NTP load: authenticated requests and verified responses; 10 requests/s total; full window=yes; complete PTP collection covered=yes; client pacing misses=0; buffer errors=0.
IPv4 NTP: attempts=103; successes=103; timeouts=0; invalid=0; local/socket errors=0; after control=Pass (error=0).
IPv6 NTP: attempts=102; successes=102; timeouts=0; invalid=0; local/socket errors=0; after control=Pass (error=0).
PTP socket RX drop counters and hardware timestamps are unavailable; no synchronization-accuracy claim is made.
Operator phase evidence:
No assisted phase requested.
</pre>

### 84. PTP L3 UDP simultaneous IPv4 / IPv6 service

Observe both multicast transports concurrently and verify independent complete exchanges and a common grandmaster.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 85. IPv6 PTP L3 UDP port and header conformance

Validate event/general UDP ports, multicast destination MAC, source-derived hop-limit/DSCP policy and UDP checksums using raw frames.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw IPv6 DUT headers: type mask=0xb01; invalid=0. Require Sync/Follow_Up/Announce/Delay_Resp, multicast destination IP/MAC, 319 event / 320 general source and destination ports, TTL/hop=1, DSCP/ECN=0, IP length/checksum and nonzero valid UDP checksum; before/after E2E controls.

Operator phase evidence:
No assisted phase requested.
</pre>

### 86. IPv6 PTP L3 UDP and IPv6 NTP time consistency

Compare contemporaneous PTP TAI and NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.323 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

Operator phase evidence:
No assisted phase requested.
</pre>

### 87. IPv6 PTP L3 UDP and IPv4 NTP time consistency

Compare IPv6 PTP TAI with IPv4 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=2.291 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

Operator phase evidence:
No assisted phase requested.
</pre>

### 88. IPv6 PTP L3 UDP unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT Management/Signaling/Pdelay response=0; each probe bracketed by fresh healthy E2E controls; restricted E2E DUT is designed to ignore all three message types; Pdelay_Req exercised on both profile and peer-delay multicast groups.

Operator phase evidence:
No assisted phase requested.
</pre>

### 89. IPv4 NTP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify holdover dispersion and expiry to stratum 16, then restore normal stratum 1. Zero holdover means free run immediately after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Holdover at 3.999 s: stratum=1; dispersion=58/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=71/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=438/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=831/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1224/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1618/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2011/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2261874.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2261874.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=2445874.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2445874.
</pre>

### 90. IPv6 NTP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify holdover dispersion and expiry to stratum 16, then restore normal stratum 1. Zero holdover means free run immediately after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Holdover at 3.999 s: stratum=1; dispersion=57/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=70/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=437/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=830/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1223/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1616/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2010/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2468784.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2468784.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=2652784.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2652784.
</pre>

### 91. PTP L2 standby with NTP holdover under load

With a qualified foreign master holding PTP in standby, the tester disconnects GNSS UART and PPS, confirms NTP holdover from rising root dispersion at stratum 1, verifies bounded IPv4/IPv6 NTP load, then restores and confirms NTP requalification. Requires NTP holdover of at least 40 seconds.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.213/18.619/27.430/7.657; raw local-minus-master arbitrary us min/mean/max=-1795784035974449.500/-1795784035974129.500/-1795784035973807.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789b45/1 GM=923456fffe789b45; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2705573869,2705574143] us; TX sequence=65534 (fresh) successful=[2706824447,2706824724] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=13 last sequence=9 last TX=[2713622730,2713623109] us; standby violations=0 first=0 us protocol-fault=0; completed. 
NTP holdover load completed: fresh Announce sends=52 last sequence=48 last TX=[2733972726,2733973010] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=97 (fresh) successful=[2759102725,2759102994] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2775352994 us; first/last activity=2769103574/2769103977 us. Tester removed GNSS UART and PPS, confirmed NTP holdover on the wire (stratum 1, LI 0, rising root dispersion after the PPS-loss timeout) and NTP requalification after restoration; the concurrent NTP worker reports IPv4/IPv6 response and authentication evidence. PTP remained in standby through restoration, then recovered after candidate expiry. No internal holdover-state or external time-accuracy claim is inferred from packets. 
Cleanup: injections stopped; waiting through monotonic 2769352994 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2770105967/2775143659 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[2713707726,2734257726]; PTP collection=[2713712727,2734252735]; actual overlap=20540008 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2708392.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2708392.
Injection NTP check (IPv4): NTP holdover confirmed; replies=11; holdover samples=3; dispersion increases=2; last stratum=1 LI=0 root dispersion=82/65536 s; monotonic_ms=2713703.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=2734282.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2734282.
Restoration NTP check (IPv4): NTP requalified after fixture restoration; replies=10; holdover samples=0; dispersion increases=0; last stratum=1 LI=0 root dispersion=2/65536 s; monotonic_ms=2739074.

</pre>

### 92. PTP L2 candidate expiry while timing is unqualified

While a qualified foreign master holds standby, the tester disconnects GNSS UART, keeps refreshing through the DUT withdrawal limit, lets the candidate expire silently, then restores GNSS and verifies bounded recovery. Also releases an earlier unresolved timing fixture.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789c2b/1 GM=923456fffe789c2b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2781883837,2781884112] us; TX sequence=65534 (fresh) successful=[2783134279,2783134597] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue through the DUT withdrawal limit after the fixture fault; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[2784642767,2784643045] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture fault held through the DUT withdrawal limit: fresh Announce sends=10 last sequence=6 last TX=[2788282726,2788282995] us; standby violations=0 first=0 us protocol-fault=0; completed. Foreign refresh stopped while GNSS UART remains disconnected after the DUT withdrawal limit; last TX=[2788282726,2788282995] us; expiry observation ends=2798782995 us. Bounded recovery: fresh Announce+two-step+matching Delay before 2888792868 us; first/last activity=2800744002/2800833428 us. Candidate expiry while unqualified: silence=1; bounded post-restoration recovery=1. Fixture mode: GNSS qualification loss is inferred from the DUT withdrawal limit, requalification time is not observable while PTP is silent, so recovery is bounded by the configured recovery limit; the absence of a worker/generation reset is not independently verified; wire behavior alone cannot prove internal table removal. 
Cleanup: injections stopped; waiting through monotonic 2798532995 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2801753466/2806843391 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2784702.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2798792.

</pre>

### 93. PTP L2 GNSS loss and recovery

Verify DUT recovery after the tester disconnects and restores GNSS UART data; PPS stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=27.312/27.388/27.492/0.047; raw local-minus-master arbitrary us min/mean/max=-1795784035978956.200/-1795784035978625.000/-1795784035978293.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=9 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.214/20.209/27.473/7.768; raw local-minus-master arbitrary us min/mean/max=-1795784035980241.000/-1795784035979934.500/-1795784035979613.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2829274.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2845032.

</pre>

### 94. PTP L2 PPS loss and recovery

Verify DUT recovery after the tester disconnects and restores PPS; GNSS UART stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.155/21.005/27.532/7.680; raw local-minus-master arbitrary us min/mean/max=-1795784035981007.800/-1795784035980700.500/-1795784035980395.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. PPS-only loss permits configured PTP L2 holdover=180 s after the 3.5 s PPS-loss timeout. fault=10 fixture GPIO switched; withdrawal-bound=183500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.274/24.975/27.448/5.651; raw local-minus-master arbitrary us min/mean/max=-1795784035989112.800/-1795784035988801.500/-1795784035988485.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=2888284.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=3084042.

</pre>

### 95. PTP L2 server link loss and recovery

Verify DUT recovery after the tester disconnects and restores the server-side Ethernet path; the tester link stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.154/24.976/27.471/5.672; raw local-minus-master arbitrary us min/mean/max=-1795784035989880.200/-1795784035989568.800/-1795784035989252.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=11 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.214/21.819/27.552/7.510; raw local-minus-master arbitrary us min/mean/max=-1795784035991383.000/-1795784035991059.200/-1795784035990739.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=3143304.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=3159062.

</pre>

### 96. PTP L2 power-cycle recovery

Verify PTP service recovery after the tester interrupts and restores carrier-fed DUT power; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.254/22.628/27.453/7.229; raw local-minus-master arbitrary us min/mean/max=-1795784035992135.500/-1795784035991826.200/-1795784035991507.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. Restart is by carrier-fed DUT power interruption, not an OTA update. fault=12 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=12.172/21.772/27.446/7.496; raw local-minus-master arbitrary us min/mean/max=-1795784035994335.000/-1795784035994026.800/-1795784035993707.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=3208054.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=3223812.

</pre>

### 97. PTP L2 PPS recovery while standing by

Verify standby across tester-controlled PPS loss and restoration while a better candidate remains active.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789f96/1 GM=923456fffe789f96; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3277544045,3277544318] us; TX sequence=65534 (fresh) successful=[3278802728,3278803000] us; Scope: controlled PPS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3280312764,3280313037] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3295872730,3295873071] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3295872730,3295873071] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3316092726,3316092995] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3316212808,3316213077] us; Foreign refresh stopped: no service before 3326212808 us; full-service recovery deadline=3332463077 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3332463077 us; first/last activity=3326213597/3327223744 us. PPS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3326463077 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3328223475/3332264084 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=3280372.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=3296182.

</pre>

### 98. PTP L2 server link recovery while standing by

Verify standby across tester-controlled server-link loss and restoration while fresh candidates continue during ranked startup listening.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789f1f/1 GM=923456fffe789f1f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3338980062,3338980335] us; TX sequence=65534 (fresh) successful=[3340232728,3340233001] us; Scope: controlled server link loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3341742749,3341743017] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3357302734,3357303079] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3357302734,3357303079] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3377512727,3377512995] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3377632809,3377633082] us; Foreign refresh stopped: no service before 3387632809 us; full-service recovery deadline=3393883082 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3393883082 us; first/last activity=3387643614/3387644010 us. server link standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3387883082 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3388663526/3393753346 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=3341802.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=3357612.

</pre>

### 99. PTP L2 power-cycle recovery while standing by

Verify standby across a tester-controlled DUT power interruption and restoration while fresh candidates continue during ranked startup listening; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe788082/1 GM=923456fffe788082; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3400433769,3400434044] us; TX sequence=65534 (fresh) successful=[3401692744,3401693017] us; Scope: controlled restart loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. Restart is by carrier-fed DUT power interruption, not an OTA update. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3403202756,3403203032] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3418772730,3418773074] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3418772730,3418773074] us; standby violations=0 first=0 us protocol-fault=0; completed. Post-restoration foreign refresh spans the 90000 ms recovery limit so DUT boot and GNSS/PPS requalification occur while the better candidate remains active. 
Post-restoration standby completed: fresh Announce sends=207 last sequence=203 last TX=[3508962734,3508963092] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=204 (fresh) successful=[3509122811,3509123080] us; Foreign refresh stopped: no service before 3519122811 us; full-service recovery deadline=3525373080 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3525373080 us; first/last activity=3519123604/3520133444 us. restart standby interaction complete: post-restoration hold=90000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3519373080 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3521133367/3525174033 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=3403262.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=3419082.

</pre>

### 100. PTP L2 staged key rotation and revocation (assisted)

Verify an isolated, explicitly rebuilt multi-key fixture across inbound-key acceptance, outgoing-key rotation and old-key revocation. Never use public fixture keys in production.

Result: **Did not run**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Intentionally not run: PtpKeyRotationTestEnabled is set to false in the current firmware build. Set PtpKeyRotationTestEnabled to true in ESP32TimeServerTesterSettings.h and rebuild/flash the tester firmware to allow this test to run. Other test prerequisites still apply.</pre>

### 101. PTP L2 timestamp-referenced startup listening (assisted)

Bound the worker-start time using an independently instrumented qualified DUT, continuously observe startup listening, and classify ambiguous timing as inconclusive.

Result: **Timed out awaiting operator action**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Stopped, timing-qualified worker not confirmed; restore the DUT manually if changed. 
Operator phase evidence:
Injection phase requested: Stop the DUT PTP worker using an authorized instrumented fixture while keeping the tester link and DUT timing qualified. Verify the worker is stopped before acknowledging. Do not start it again until the next prompt.
Injection phase: missing action / timed out / cancelled; token=1; monotonic_ms=3651962.

Incomplete evidence / missing operator action / cancellation: Could not run.
</pre>

### 102. PTP L2 service recovery while standing by

Verify standby through tester-controlled GNSS UART loss/restoration and healthy service after candidate expiry. (Requires ranked selection, foreign-master and assisted-test opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
Previously interrupted startup fixture independently confirmed by fresh healthy PTP service. MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7882a1/1 GM=923456fffe7882a1; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3660283939,3660284211] us; TX sequence=65534 (fresh) successful=[3661542747,3661543126] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3663052756,3663053106] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3678662726,3678662995] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3678662726,3678662995] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3698862727,3698862999] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3698942808,3698943078] us; Foreign refresh stopped: no service before 3708942808 us; full-service recovery deadline=3715193078 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3715193078 us; first/last activity=3708943532/3709953458 us. GNSS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3709193078 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3710953396/3715013353 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3663112.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3678932.

</pre>

### 103. PTP L2 extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Source configuration only, not runtime attestation.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=b1c1933d653a745014eee53a7240e5fa34a9667c9b8d7b9e74695a63f7c30e0c; provenance=public-source-contract-v3-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=183; first/last Sync=0.019/182.276 s; longest gap=1.020 s ending at 17.059 s; allowed gap=1.770 s; continuity result: served until expiry. 
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=3716984.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3716984.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=3912742.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3912742.

</pre>

### 104. PTP L3 UDP IPv4 GNSS loss and recovery

Verify IPv4 service withdrawal and recovery after tester-controlled GNSS UART loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3959243.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3976262.

</pre>

### 105. PTP L3 UDP IPv4 PPS loss and recovery

Disconnect PPS while GNSS UART remains connected; allow the configured PTP L3 UDP holdover, then verify IPv4 service withdrawal and recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=183500 ms; configured recovery bound=5000 ms; silence window=12000 ms.
PPS-only loss permits the configured PTP L3 UDP holdover=180 s after the 3.5 s PPS-loss timeout; continuing service before expiry is not a withdrawal failure.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=4019933.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=4215452.

</pre>

### 106. PTP L3 UDP IPv4 server link recovery

Verify IPv4 service withdrawal and recovery after tester-controlled server-link loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4260142.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4277162.

</pre>

### 107. PTP L3 UDP IPv4 power-cycle recovery

Verify IPv4 service withdrawal and recovery after tester-controlled DUT power interruption/restoration; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Restart is by carrier-fed DUT power interruption, not an OTA update.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=4329183.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=4346202.

</pre>

### 108. IPv4 PTP L3 UDP multicast group membership

Cycle only the DUT Ethernet path, capture startup IGMP membership reports, send general queries and validate reports for 224.0.1.129.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
DUT PTP service packets after withdrawal bound=0; bound=5000 ms; additional silence observation=12000 ms.
Raw DUT MAC 12:34:56:78:90:cd IPv4 membership: startup reports=1; general-query responses (1 s max-response, 2 s capture)=1. Only valid IGMP/MLD checksummed PTP-group reports from DUT MAC count, not tester/other groups.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4395793.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4412802.

</pre>

### 109. IPv4 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.999/182.016 s; longest gap=1.020 s ending at 85.017 s; allowed gap=1.520 s; continuity result: served until expiry. IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=4430363.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4430363.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=4625872.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4625872.

</pre>

### 110. PTP L3 UDP IPv6 GNSS loss and recovery

Verify IPv6 service withdrawal and recovery after tester-controlled GNSS UART loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4671223.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4688242.

</pre>

### 111. PTP L3 UDP IPv6 PPS loss and recovery

Disconnect PPS while GNSS UART remains connected; allow the configured PTP L3 UDP holdover, then verify IPv6 service withdrawal and recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6 service packets after withdrawal bound=0.
Effective withdrawal bound=183500 ms; configured recovery bound=5000 ms; silence window=12000 ms.
PPS-only loss permits the configured PTP L3 UDP holdover=180 s after the 3.5 s PPS-loss timeout; continuing service before expiry is not a withdrawal failure.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=4731903.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=4927422.

</pre>

### 112. PTP L3 UDP IPv6 server link recovery

Verify IPv6 service withdrawal and recovery after tester-controlled server-link loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4972103.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4989122.

</pre>

### 113. PTP L3 UDP IPv6 power-cycle recovery

Verify IPv6 service withdrawal and recovery after tester-controlled DUT power interruption/restoration; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Restart is by carrier-fed DUT power interruption, not an OTA update.
IPv6 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=5040963.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=5057982.

</pre>

### 114. IPv6 PTP L3 UDP multicast group membership

Cycle only the DUT Ethernet path, capture startup MLD membership reports, send general queries and validate reports for the DUT configured IPv6 PTP group.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
DUT PTP service packets after withdrawal bound=0; bound=5000 ms; additional silence observation=12000 ms.
Raw DUT MAC 12:34:56:78:90:cd IPv6 membership: startup reports=3; general-query responses (1 s max-response, 2 s capture)=1. Only valid IGMP/MLD checksummed PTP-group reports from DUT MAC count, not tester/other groups.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=5109763.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=5126772.

</pre>

### 115. IPv6 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.999/182.036 s; longest gap=1.020 s ending at 84.017 s; allowed gap=1.520 s; continuity result: served until expiry. IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=5145243.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=5145243.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=5340752.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5340752.

</pre>
