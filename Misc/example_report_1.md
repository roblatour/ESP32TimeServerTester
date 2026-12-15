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
| 91 | NTP disable and re-enable (assisted) | <span style="color:green">Pass</span> | See detailed evidence |
| 92 | PTP L2 standby with NTP holdover under load | <span style="color:green">Pass</span> | See detailed evidence |
| 93 | PTP L2 candidate expiry while timing is unqualified | <span style="color:green">Pass</span> | See detailed evidence |
| 94 | PTP L2 GNSS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 95 | PTP L2 PPS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 96 | PTP L2 server link loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 97 | PTP L2 power-cycle recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 98 | PTP L2 PPS recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 99 | PTP L2 server link recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 100 | PTP L2 power-cycle recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 101 | PTP L2 staged key rotation and revocation (assisted) | Did not run | See detailed evidence |
| 102 | PTP L2 disable and re-enable (assisted) | <span style="color:green">Pass</span> | See detailed evidence |
| 103 | PTP L2 service recovery while standing by | <span style="color:green">Pass</span> | See detailed evidence |
| 104 | PTP L2 extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 105 | PTP L3 UDP IPv4 GNSS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 106 | PTP L3 UDP IPv4 PPS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 107 | PTP L3 UDP IPv4 server link recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 108 | PTP L3 UDP IPv4 power-cycle recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 109 | IPv4 PTP L3 UDP multicast group membership | <span style="color:green">Pass</span> | See detailed evidence |
| 110 | IPv4 PTP L3 UDP extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 111 | PTP L3 UDP IPv6 GNSS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 112 | PTP L3 UDP IPv6 PPS loss and recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 113 | PTP L3 UDP IPv6 server link recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 114 | PTP L3 UDP IPv6 power-cycle recovery | <span style="color:green">Pass</span> | See detailed evidence |
| 115 | IPv6 PTP L3 UDP multicast group membership | <span style="color:green">Pass</span> | See detailed evidence |
| 116 | IPv6 PTP L3 UDP extended indication of GNSS and PPS loss | <span style="color:green">Pass</span> | See detailed evidence |
| 117 | PTP L3 UDP disable and re-enable (assisted) | <span style="color:green">Pass</span> | See detailed evidence |

---

ESP32TimeServerTester v2.2.0

Built: 2026-12-15 08:25:19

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

DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.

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
2026-12-15 13:27:16.539611247 (UTC)</pre>

### 4. IPv4 NTPv4 Standard

Verify standard NTPv4 service over IPv4; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:16.639237003 (UTC)</pre>

### 5. IPv4 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv4, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:16.739245680 (UTC)</pre>

### 6. IPv4 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:16.839600869 (UTC)</pre>

### 7. IPv4 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:16.939349802 (UTC)</pre>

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
2026-12-15 13:27:27.055316707 (UTC)</pre>

### 12. IPv4 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17207056528848520076/17207056529496173824. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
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
2026-12-15 13:27:51.830746911 (UTC)</pre>

### 17. IPv6 NTPv4 Standard

Verify standard NTPv4 service over IPv6; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:51.930459671 (UTC)</pre>

### 18. IPv6 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv6, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:52.030486058 (UTC)</pre>

### 19. IPv6 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:52.130626198 (UTC)</pre>

### 20. IPv6 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-15 13:27:52.230585974 (UTC)</pre>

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
2026-12-15 13:28:02.352064403 (UTC)</pre>

### 25. IPv6 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17207056679172240067/17207056681112937721. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.650/39.236/40.968/4.770; raw local-minus-master arbitrary us min/mean/max=-1797341200082827.500/-1797341200082501.000/-1797341200082186.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.650/38.453/40.968/5.664; raw local-minus-master arbitrary us min/mean/max=-1797341200083577.200/-1797341200083265.200/-1797341200082951.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[12900028010,12920547722]; PTP collection=[12900039352,12920542737]; actual overlap=20503385 us; uncovered collection=0 us.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.710/40.040/40.928/3.471; raw local-minus-master arbitrary us min/mean/max=-1797341200084342.200/-1797341200084030.200/-1797341200083716.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe789b43/1 GM=923456fffe789b43; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[12948893882,12948894151] us; TX sequence=65534 (fresh) successful=[12950902741,12950903008] us; TX sequence=65535 (fresh) successful=[12952928432,12952928925] us; TX sequence=0 (fresh) successful=[12954942726,12954943004] us; TX sequence=1 (fresh) successful=[12956972725,12956973004] us; TX sequence=2 (fresh) successful=[12959002725,12959003011] us; TX sequence=3 (fresh) successful=[12961012725,12961012992] us; TX sequence=4 (fresh) successful=[12963042730,12963043106] us; TX sequence=5 (fresh) successful=[12965052726,12965052994] us; TX sequence=6 (fresh) successful=[12967082725,12967082993] us; TX sequence=7 (fresh) successful=[12969112725,12969113119] us; TX sequence=8 (fresh) successful=[12971128418,12971128700] us; TX sequence=9 (fresh) successful=[12972932753,12972933035] us; Bounded recovery: fresh Announce+two-step+matching Delay before 12989183035 us; first/last activity=12982943621/12982944083 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. This does not claim NTP holdover or negative-key enforcement under load. 
Cleanup: injections stopped; waiting through monotonic 12983183035 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=12983944618/12989033426 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[12952417723,12972937723]; PTP collection=[12952422726,12972932749]; actual overlap=20510023 us; uncovered collection=0 us.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.691/39.256/40.988/4.778; raw local-minus-master arbitrary us min/mean/max=-1797341200086731.800/-1797341200086420.200/-1797341200086105.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe789cff/1 GM=923456fffe789cff; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13017794125,13017794394] us; TX sequence=65534 (fresh) successful=[13019802737,13019803007] us; TX sequence=65535 (fresh) successful=[13021828429,13021828855] us; TX sequence=0 (fresh) successful=[13023842730,13023843223] us; TX sequence=1 (fresh) successful=[13025872729,13025873000] us; TX sequence=2 (fresh) successful=[13027902725,13027903144] us; TX sequence=3 (fresh) successful=[13029928385,13029928778] us; TX sequence=4 (fresh) successful=[13031952726,13031952993] us; TX sequence=5 (fresh) successful=[13033982725,13033983004] us; TX sequence=6 (fresh) successful=[13036012725,13036012996] us; TX sequence=7 (fresh) successful=[13038042726,13038042996] us; TX sequence=8 (fresh) successful=[13040072725,13040073000] us; TX sequence=9 (fresh) successful=[13041832757,13041833023] us; Bounded recovery: fresh Announce+two-step+matching Delay before 13058083023 us; first/last activity=13051843684/13051844160 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. Concurrent negative NTP key-policy evidence is reported separately by the load worker; no holdover is claimed. 
Cleanup: injections stopped; waiting through monotonic 13052083023 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13052844486/13057887170 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[13021317724,13041837724]; PTP collection=[13021322726,13041832753]; actual overlap=20510027 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
Concurrent NTP key-policy probes: interval=[13021437733,13027478970] us; required policy=0; overall=pass. Additional probes/controls are concurrent with, and not counted in, the scheduled load rate; their complete interval must be inside the PTP standby/load window.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.144 ms; NTP RTT=0.834 ms. Sample 2: PTP-NTP=-0.053 ms; NTP RTT=0.481 ms. Sample 3: PTP-NTP=-0.080 ms; NTP RTT=0.652 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=0.978 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 33. PTP L2 and IPv6 NTP time consistency

Compare contemporaneous PTP L2 TAI and IPv6 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms. (Requires NTP and PTP L2 firmware.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.152 ms; NTP RTT=0.823 ms. Sample 2: PTP-NTP=-0.051 ms; NTP RTT=0.465 ms. Sample 3: PTP-NTP=-0.082 ms; NTP RTT=0.567 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=0.975 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 34. PTP L2 Announce and master identity

Verify that the DUT advertises valid PTP master and identity information.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
L2 hardware E2E: 4 matched samples; tester Sync RX/Delay_Req TX=hardware; master t1/t4 supplied on wire; symmetric-path median=40.808 us, interquartile spread=0.056 us, PHC/master rate offset=-34.637 ppm, max master Sync vs tester RX timeline deviation=0.083 us (limits: 0..100 us, spread &lt;= 2 us, rate &lt;= 1000 ppm, timeline &lt;= 1000 us). Master hardware timestamp source cannot be independently verified from wire values; no synchronization-accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 36. PTP L2 two-step Sync / Follow_Up

Verify that the DUT sends valid two-step PTP synchronization exchanges.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 two-step Sync/Follow_Up seq=8942, PTP v2.1; origin=1797354273.402427820; correction=0.000000 ns; RX=hardware. Functional pairing only; no precision or synchronization claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 37. PTP L2 E2E Delay_Req / Delay_Resp

Verify that the DUT completes end-to-end PTP delay measurements.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 Delay_Req/Delay_Resp seq=2 with exact source/requester identity; master ingress=1797354275.407972182; correction=0.000000 ns; Sync RX=hardware; Delay_Req TX=hardware. Functional E2E exchange only; no clock servo or accuracy claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 38. PTP L2 time properties and clock quality

Verify that the DUT advertises valid time properties and clock-quality data.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Single hardware-timestamp E2E sample, symmetric-path assumption: mean path delay=40.948 us; local PHC minus master's PTP/TAI timescale=-1797341200089226.800 us; corrections included at 1/65536 ns scale. Sync RX=hardware; Delay_Req TX=hardware; PHC is not disciplined by this tester; offset is not UTC-converted. Master timestamps are supplied on wire (hardware/software unknown). Not a nanosecond precision/accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 40. PTP L2 sustained exchange integrity

Verify that PTP message exchanges remain valid over an extended observation period.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=40.727/40.838/40.948/0.065; raw local-minus-master arbitrary us min/mean/max=-1797341200089957.000/-1797341200089626.800/-1797341200089296.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 41. PTP L2 negative Delay_Req acceptance

Verify that the DUT handles invalid PTP Delay_Req fields safely. Note: signed-DUT coverage includes authenticated PTP-field mutations, but excludes version, TLV and Ethernet-framing cases. (Requires negative-test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). wrong-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); version:not-covered-by-authenticated-variant; minor-version:not-covered-by-authenticated-variant; unsupported-minor-version:not-covered-by-authenticated-variant; transportSpecific:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-header:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); flags:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); control:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); short-PTP-header:not-covered-by-authenticated-variant; short-PTP-body:not-covered-by-authenticated-variant; messageLength:not-covered-by-authenticated-variant; oversized:not-covered-by-authenticated-variant; extra-TLV:not-covered-by-authenticated-variant; authentication-TLV-unsupported:not-covered-by-authenticated-variant; truncated-TLV:not-covered-by-authenticated-variant; odd-TLV:not-covered-by-authenticated-variant; overrunning-TLV:not-covered-by-authenticated-variant; zero-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); ones-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); zero-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); target-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); nanoseconds:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); positive-correction:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); negative-correction:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); destination-filter:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); VLAN-filter:not-covered-by-authenticated-variant; legal-padding:not-covered-by-authenticated-variant; distinct-valid-port:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); Authenticated PTP-field probes were signed and self-verified before transmission; version, TLV/declared-length, VLAN and Ethernet-padding cases are not covered because they cannot retain a valid Immediate Authentication message. RX-drops=0. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 42. PTP L2 foreign-master policy and recovery

Verify that the DUT applies its foreign-master policy and recovers when the candidate is withdrawn. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe789c59/1 GM=923456fffe789c59; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13120783992,13120784261] us; TX sequence=65534 (fresh) successful=[13122792725,13122792991] us; TX sequence=65535 (fresh) successful=[13124812725,13124812991] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe789c56/1 GM=923456fffe789c56; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13125544287,13125544556] us; TX sequence=65534 (fresh) successful=[13127562725,13127562992] us; TX sequence=65535 (fresh) successful=[13129582725,13129582990] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe789da3/1 GM=923456fffe789da3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13130303741,13130304008] us; TX sequence=65534 (fresh) successful=[13132312726,13132312991] us; TX sequence=65535 (fresh) successful=[13134322725,13134322991] us; TX sequence=0 (fresh) successful=[13136332725,13136332992] us; TX sequence=1 (fresh) successful=[13138342725,13138342995] us; TX sequence=2 (fresh) successful=[13140352725,13140352991] us; TX sequence=3 (fresh) successful=[13142362725,13142362991] us; TX sequence=4 (fresh) successful=[13144372725,13144372992] us; TX sequence=5 (fresh) successful=[13146382725,13146382991] us; TX sequence=6 (fresh) successful=[13148392725,13148392992] us; TX sequence=7 (fresh) successful=[13150402725,13150402991] us; TX sequence=8 (fresh) successful=[13152412725,13152412991] us; TX sequence=9 (fresh) successful=[13154422725,13154422991] us; 
Standby phase=4 start/deadline=13132312991/13154562991 us silence-after=13132562991 us sends=13 last-TX/activity=13154422991/13132213291 us held=1; completed. TX sequence=10 (fresh) successful=[13154572805,13154573071] us; Expiry reference=[13154572805,13154573071] us no-early-before=13164572805 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13164592776/13168633479 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789dfd/1 GM=923456fffe789dfd; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13169352972,13169353239] us; TX sequence=65534 (fresh) successful=[13171362726,13171362993] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789dcf/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13176123694,13176123961] us; TX sequence=65534 (fresh) successful=[13178132726,13178132993] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe789dd9/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13182893704,13182893973] us; TX sequence=65534 (fresh) successful=[13184902726,13184902992] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=13194902726 us. TX sequence=65535 (fresh) successful=[13186162792,13186163058] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 13196413058 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13196680232/13201273236 us. cleanup healthy=1. 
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Ranking baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Order: priority1, class, accuracy, variance, priority2, grandmaster identity. Earlier fields tie; later fields oppose the deciding field wherever possible. Both directions are attempted; impossible directions are N/A, not tested passes. 
Ranking priority1 winning: synthetic test candidate source=923456fffe789d33/1 GM=fffffffffffffffe; priority=127/255 class=254 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13207473697,13207473963] us; TX sequence=65534 (fresh) successful=[13209482729,13209482995] us; Expected=standby until candidate expiry; observed=1; silence-after=13209732995 us; no-early-before=13219482729 us; last-DUT-activity=13209303122 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13219732995 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13220502829/13225543344 us. cleanup healthy=1. Ranking priority1 winning: PASS with fresh healthy after-control. 
Ranking priority1 losing: synthetic test candidate source=923456fffe789d65/1 GM=0000000000000001; priority=129/0 class=1 accuracy=0x20 variance=0; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13235783804,13235784070] us; TX sequence=65534 (fresh) successful=[13237792729,13237792996] us; TX sequence=65535 (fresh) successful=[13239802725,13239802992] us; TX sequence=0 (fresh) successful=[13241822725,13241822992] us; Expected=continued healthy master service; observed=1; silence-after=13238042996 us; no-early-before=13251822725 us; last-DUT-activity=13241853388 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13252072992 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13252703380/13257733332 us. cleanup healthy=1. Ranking priority1 losing: PASS with fresh healthy after-control. 
Ranking class winning: synthetic test candidate source=923456fffe789d52/1 GM=fffffffffffffffe; priority=128/255 class=247 accuracy=0xfe variance=65535; rank=-1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13267883640,13267883906] us; TX sequence=65534 (fresh) successful=[13269892726,13269892992] us; Expected=standby until candidate expiry; observed=1; silence-after=13270142992 us; no-early-before=13279892726 us; last-DUT-activity=13269825143 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13280142992 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13280897909/13285943583 us. cleanup healthy=1. Ranking class winning: PASS with fresh healthy after-control. 
Ranking class losing: synthetic test candidate source=923456fffe789e84/1 GM=0000000000000001; priority=128/0 class=249 accuracy=0x20 variance=0; rank=1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13296183768,13296184038] us; TX sequence=65534 (fresh) successful=[13298192733,13298193044] us; TX sequence=65535 (fresh) successful=[13300222729,13300222996] us; TX sequence=0 (fresh) successful=[13302242733,13302243000] us; Expected=continued healthy master service; observed=1; silence-after=13298443044 us; no-early-before=13312242733 us; last-DUT-activity=13302273385 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13312493000 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13313118545/13318163386 us. cleanup healthy=1. Ranking class losing: PASS with fresh healthy after-control. 
Ranking accuracy winning: synthetic test candidate source=923456fffe789ef1/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0x31 variance=65535; rank=-1 deciding=accuracy; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13328263767,13328264037] us; TX sequence=65534 (fresh) successful=[13330272733,13330273038] us; Expected=standby until candidate expiry; observed=1; silence-after=13330523038 us; no-early-before=13340272733 us; last-DUT-activity=13330233207 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13340523038 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13341282944/13346363372 us. cleanup healthy=1. Ranking accuracy winning: PASS with fresh healthy after-control. 
accuracy losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking variance winning: synthetic test candidate source=923456fffe789e3b/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0xfe variance=65534; rank=-1 deciding=variance; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13356563795,13356564070] us; TX sequence=65534 (fresh) successful=[13358572729,13358572996] us; Expected=standby until candidate expiry; observed=1; silence-after=13358822996 us; no-early-before=13368572729 us; last-DUT-activity=13358382750 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13368822996 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13369584522/13374673397 us. cleanup healthy=1. Ranking variance winning: PASS with fresh healthy after-control. 
variance losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking priority2 winning: synthetic test candidate source=923456fffe789e6d/1 GM=fffffffffffffffe; priority=128/127 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13384873839,13384874109] us; TX sequence=65534 (fresh) successful=[13386882737,13386883040] us; Expected=standby until candidate expiry; observed=1; silence-after=13387133040 us; no-early-before=13396882737 us; last-DUT-activity=13386693327 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13397133040 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13397903060/13402993433 us. cleanup healthy=1. Ranking priority2 winning: PASS with fresh healthy after-control. 
Ranking priority2 losing: synthetic test candidate source=923456fffe789e57/1 GM=0000000000000001; priority=128/129 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13413183779,13413184048] us; TX sequence=65534 (fresh) successful=[13415192737,13415193033] us; TX sequence=65535 (fresh) successful=[13417202729,13417203000] us; TX sequence=0 (fresh) successful=[13419212729,13419213000] us; Expected=continued healthy master service; observed=1; silence-after=13415443033 us; no-early-before=13429212729 us; last-DUT-activity=13419213758 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13429463000 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13430044626/13435083557 us. cleanup healthy=1. Ranking priority2 losing: PASS with fresh healthy after-control. 
Ranking grandmaster identity winning: synthetic test candidate source=923456fffe789f8c/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13445293825,13445294095] us; TX sequence=65534 (fresh) successful=[13447302733,13447303004] us; Expected=standby until candidate expiry; observed=1; silence-after=13447553004 us; no-early-before=13457302733 us; last-DUT-activity=13447123371 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13457553004 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13458333154/13463403372 us. cleanup healthy=1. Ranking grandmaster identity winning: PASS with fresh healthy after-control. 
Ranking grandmaster identity losing: synthetic test candidate source=923456fffe789ff6/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13473613999,13473614269] us; TX sequence=65534 (fresh) successful=[13475622737,13475623004] us; TX sequence=65535 (fresh) successful=[13477632730,13477633068] us; TX sequence=0 (fresh) successful=[13479652725,13479653062] us; Expected=continued healthy master service; observed=1; silence-after=13475873004 us; no-early-before=13489652725 us; last-DUT-activity=13479713442 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13489903062 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13490480633/13495514294 us. cleanup healthy=1. Ranking grandmaster identity losing: PASS with fresh healthy after-control. 
Ranking coverage: 10/10 feasible directions passed; 2/12 directions N/A at supported dataset boundaries. PASS covers all feasible directions only, not a full bidirectional matrix when N/A is nonzero. No full BMCA or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 45. PTP L2 qualification and source isolation

Verify that the DUT qualifies trusted PTP sources without accepting unrelated candidates. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
source A: synthetic test candidate source=923456fffe789f23/1 GM=923456fffe789f23; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
source B: synthetic test candidate source=923456fffe789f22/1 GM=923456fffe789f22; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
Isolation phase: one fresh better Announce from each source-port identity must preserve healthy service; only source A's second fresh Announce may qualify source A. TX sequence=65533 (fresh) successful=[13506204140,13506204411] us; TX sequence=65533 (fresh) successful=[13506204476,13506204741] us; TX sequence=65534 (fresh) successful=[13506962726,13506962991] us; Source A second fresh Announce: source-A silence-after=13507212991 us; source B remains unqualified with one fresh Announce. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13516974372/13521013994 us. Source-port qualification remained isolated; source B's first Announce neither pooled with source A nor survived as a qualified candidate. 
Cleanup: injections stopped; waiting through monotonic 13517212991 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13522014140/13527054882 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 46. PTP L2 duplicate, reorder and rollover policy

Verify foreign Announce duplicate, backward, half-range and sequence-rollover qualification and lifetime behavior under the DUT's selection policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Sequence policy: exact synthetic Announce sequences (independent of Delay_Req seed); ranked rejects duplicate/backward/0x8000 advances without qualification or refresh; 65535-&gt;0-&gt;1 is fresh. Legacy accepts every supported Announce and refreshes its fixed timeout. 
duplicate: synthetic test candidate source=923456fffe789f07/1 GM=923456fffe789f07; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[13533783801,13533784071] us; TX sequence=100 (duplicate/backward/half-range) successful=[13535043605,13535043869] us; TX sequence=101 (fresh) successful=[13536303591,13536303855] us; TX sequence=101 (duplicate/backward/half-range) successful=[13542972746,13542973012] us; Late update=101 expected=no refresh; original expiry=13546303591 us; expected expiry=13546303591 us. No-refresh recovery Announce+matching Delay=1 before 13552722733 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13553223012 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13553325732/13558403384 us. cleanup healthy=1. duplicate: PASS with healthy Announce/two-step/Delay after-control. 
backward across zero: synthetic test candidate source=923456fffe789f76/1 GM=923456fffe789f76; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=0 (fresh) successful=[13563843978,13563844245] us; TX sequence=65535 (duplicate/backward/half-range) successful=[13565103772,13565104036] us; TX sequence=1 (fresh) successful=[13566363553,13566363818] us; TX sequence=0 (duplicate/backward/half-range) successful=[13573032746,13573033013] us; Late update=0 expected=no refresh; original expiry=13576363553 us; expected expiry=13576363553 us. No-refresh recovery Announce+matching Delay=1 before 13582782733 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13583283013 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13583405156/13588493372 us. cleanup healthy=1. backward across zero: PASS with healthy Announce/two-step/Delay after-control. 
half-range: synthetic test candidate source=923456fffe7880a5/1 GM=923456fffe7880a5; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[13593923820,13593924087] us; TX sequence=32868 (duplicate/backward/half-range) successful=[13595183796,13595184060] us; TX sequence=101 (fresh) successful=[13596443732,13596443996] us; TX sequence=32869 (duplicate/backward/half-range) successful=[13603112745,13603113012] us; Late update=32869 expected=no refresh; original expiry=13606443732 us; expected expiry=13606443732 us. No-refresh recovery Announce+matching Delay=1 before 13612862733 us; completed. 
Cleanup: injections stopped; waiting through monotonic 13613363012 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13613468785/13618549114 us. cleanup healthy=1. half-range: PASS with healthy Announce/two-step/Delay after-control. 
forward rollover: synthetic test candidate source=923456fffe788094/1 GM=923456fffe788094; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65535 (fresh) successful=[13623993884,13623994150] us; TX sequence=0 (fresh) successful=[13625253681,13625253945] us; TX sequence=1 (fresh) successful=[13631922746,13631923012] us; Late update=1 expected=refresh; original expiry=13635253681 us; expected expiry=13641922746 us. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13641943294/13645983987 us. 
Cleanup: injections stopped; waiting through monotonic 13642173012 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13646986215/13652013485 us. cleanup healthy=1. forward rollover: PASS with healthy Announce/two-step/Delay after-control. 
All four sequence scenarios passed for ranked two-fresh-Announce qualification. No DUT-generated Sync rollover, persistent anti-replay or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 47. PTP L2 dataset changes and self-grandmaster reflection

Verify that a changed grandmaster must requalify and self-grandmaster reflection cannot establish or retain standby. (Requires ranked selection and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
grandmaster A -&gt; B: synthetic test candidate source=923456fffe788028/1 GM=923456fffe788028; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13658713890,13658714156] us; TX sequence=65534 (fresh) successful=[13659972733,13659973001] us; Same source dataset GM=923456fffe788027; sequence continues. TX sequence=65535 (fresh) successful=[13661482801,13661483069] us; First changed-dataset Announce must release standby before 13667482796 us, strictly before original expiry=13683972733 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13667482796 us; first/last activity=13661483522/13661983959 us. TX sequence=0 (fresh) successful=[13663242727,13663242994] us; Bounded recovery: fresh Announce+two-step+matching Delay before 13693492994 us; first/last activity=13687252852/13688263626 us. Changed grandmaster qualified only after its own second fresh Announce and held standby for its own lifetime. 
Cleanup: injections stopped; waiting through monotonic 13687492994 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13689263587/13693343379 us. cleanup healthy=1. grandmaster change: PASS with healthy Announce/two-step/Delay after-control. 
self-grandmaster reflection: synthetic test candidate source=923456fffe78807f/1 GM=923456fffe78807f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=65533 (fresh) successful=[13698784105,13698784371] us; TX sequence=65534 (fresh) successful=[13700042733,13700043129] us; Two strictly better self-GM Announces preserved idle healthy service. Same source dataset GM=923456fffe78807f; sequence continues. TX sequence=65535 (fresh) successful=[13701302799,13701303066] us; TX sequence=0 (fresh) successful=[13702562730,13702563054] us; Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=1 (fresh) successful=[13704072776,13704073043] us; First changed-dataset Announce must release standby before 13710072775 us, strictly before original expiry=13726562730 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13710072775 us; first/last activity=13704073651/13704074216 us. TX sequence=2 (fresh) successful=[13705332727,13705332995] us; Self-GM update released a qualified source; repeated reflection did not requalify it. 
Cleanup: injections stopped; waiting through monotonic 13729582995 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13730145883/13734233459 us. cleanup healthy=1. self-grandmaster reflection: PASS with healthy Announce/two-step/Delay after-control. Both independent dataset/reflection scenarios passed; no full BMCA or clock-discipline claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 48. PTP L2 multiple better masters

Verify continued standby across overlapping candidate lifetimes in both best/worse expiry orders, then bounded healthy recovery. (Requires ranked selection, at least two candidate slots and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
best / early expiry: synthetic test candidate source=923456fffe788055/1 GM=923456fffe788054; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
worse / late expiry: synthetic test candidate source=923456fffe788054/1 GM=923456fffe788055; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13740933927,13740934194] us; TX sequence=65534 (fresh) successful=[13742192730,13742193035] us; TX sequence=65533 (fresh) successful=[13743702733,13743703001] us; TX sequence=65534 (fresh) successful=[13744962733,13744963001] us; TX sequence=65535 (fresh) successful=[13744963044,13744963310] us; TX sequence=65535 (fresh) successful=[13756972749,13756973017] us; Independent expiry bounds: early candidate latest=13769213310 us; post-expiry checkpoint=13770463310 us; remaining candidate earliest=13780972749 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13787223017 us; first/last activity=13780983122/13780983720 us. 
Cleanup: injections stopped; waiting through monotonic 13781223017 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13781983059/13787053399 us. cleanup healthy=1. Best expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. 
worse / early expiry: synthetic test candidate source=923456fffe7881ce/1 GM=923456fffe7881ce; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
best / late expiry: synthetic test candidate source=923456fffe7881cd/1 GM=923456fffe7881cd; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[13792501629,13792501910] us; TX sequence=65534 (fresh) successful=[13793752730,13793752997] us; TX sequence=65533 (fresh) successful=[13795262730,13795262997] us; TX sequence=65534 (fresh) successful=[13796522737,13796523004] us; TX sequence=65535 (fresh) successful=[13796523069,13796523334] us; TX sequence=65535 (fresh) successful=[13808532742,13808533008] us; Independent expiry bounds: early candidate latest=13820773334 us; post-expiry checkpoint=13822023334 us; remaining candidate earliest=13832532742 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13838783008 us; first/last activity=13832533480/13833543401 us. 
Cleanup: injections stopped; waiting through monotonic 13832783008 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13834546411/13838583915 us. cleanup healthy=1. Worse expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. Both overlapping expiry orders passed; on-wire availability only, not DUT table occupancy, selected-winner identity or PTP-derived holdover. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 49. PTP L2 interval-sensitive expiry

Verify negative and long foreign Announce lifetimes and unsupported-interval handling under the DUT's ranked or legacy policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Interval policy: ranked lifetime=max(foreign timeout, 3*advertised interval); supported logInterval=-7..4, negative fractions rounded up to microseconds. Unsupported ranked intervals must neither qualify nor refresh a source. Legacy accepts all Announce interval bytes and uses the fixed timeout. Recovery budget=6000000 us; no synchronization-accuracy claim. 
minimum negative interval: synthetic test candidate source=923456fffe788165/1 GM=923456fffe788165; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-7 actual refresh=7813 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-7 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[13845323836,13845324102] us; TX sequence=101 (fresh) successful=[13846582737,13846583126] us; No service before 13856582737 us; fresh recovery required before 13862833126 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13862833126 us; first/last activity=13856592954/13856593511 us. 
Cleanup: injections stopped; waiting through monotonic 13856833126 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13857592935/13862633554 us. cleanup healthy=1. minimum negative interval: PASS with healthy Announce/two-step/Delay after-control. 
negative half-second interval: synthetic test candidate source=923456fffe788151/1 GM=923456fffe788151; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-1 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[13868113914,13868114180] us; TX sequence=101 (fresh) successful=[13869372730,13869373009] us; No service before 13879372730 us; fresh recovery required before 13885623009 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13885623009 us; first/last activity=13879382842/13880393611 us. 
Cleanup: injections stopped; waiting through monotonic 13879623009 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13881393542/13885434159 us. cleanup healthy=1. negative half-second interval: PASS with healthy Announce/two-step/Delay after-control. 
long sixteen-second interval: synthetic test candidate source=923456fffe788283/1 GM=923456fffe788283; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=4 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[13890913775,13890914042] us; TX sequence=101 (fresh) successful=[13892172730,13892172997] us; No service before 13940172730 us; fresh recovery required before 13946422997 us. Bounded recovery: fresh Announce+two-step+matching Delay before 13946422997 us; first/last activity=13940183501/13940183940 us. 
Cleanup: injections stopped; waiting through monotonic 13940422997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=13941203675/13946244218 us. cleanup healthy=1. long sixteen-second interval: PASS with healthy Announce/two-step/Delay after-control. 
below supported interval range: synthetic test candidate source=923456fffe788234/1 GM=923456fffe788234; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-8 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[13951723814,13951724081] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[13956482730,13956482997] us; TX sequence=102 (fresh) successful=[13961242730,13961242996] us; TX sequence=103 (fresh) successful=[13962502726,13962502992] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[13994512742,13994513009] us; Fresh unsupported update must not shorten/extend original expiry=14010502726 us; no-refresh recovery deadline=14016752992 us. No service before 14010502726 us; fresh recovery required before 14016752992 us. Bounded recovery: fresh Announce+two-step+matching Delay before 14016752992 us; first/last activity=14010513491/14010513943 us. 
Cleanup: injections stopped; waiting through monotonic 14042763009 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14043594979/14048633627 us. cleanup healthy=1. below supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
above supported interval range: synthetic test candidate source=923456fffe788383/1 GM=923456fffe788383; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=5 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[14054113774,14054114041] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[14058872726,14058872991] us; TX sequence=102 (fresh) successful=[14063632726,14063632992] us; TX sequence=103 (fresh) successful=[14064892726,14064892992] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[14096902750,14096903020] us; Fresh unsupported update must not shorten/extend original expiry=14112892726 us; no-refresh recovery deadline=14119142992 us. No service before 14112892726 us; fresh recovery required before 14119142992 us. Bounded recovery: fresh Announce+two-step+matching Delay before 14119142992 us; first/last activity=14112894060/14113902989 us. 
Cleanup: injections stopped; waiting through monotonic 14145153020 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14145961394/14151004015 us. cleanup healthy=1. above supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
unspecified interval: synthetic test candidate source=923456fffe788318/1 GM=923456fffe788318; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=127 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[14156483875,14156484145] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[14161242730,14161243001] us; TX sequence=102 (fresh) successful=[14166002730,14166003000] us; TX sequence=103 (fresh) successful=[14167262730,14167262997] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[14199272746,14199273016] us; Fresh unsupported update must not shorten/extend original expiry=14215262730 us; no-refresh recovery deadline=14221512997 us. No service before 14215262730 us; fresh recovery required before 14221512997 us. Bounded recovery: fresh Announce+two-step+matching Delay before 14221512997 us; first/last activity=14215273395/14215273944 us. 
Cleanup: injections stopped; waiting through monotonic 14247523016 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14248324798/14253403376 us. cleanup healthy=1. unspecified interval: PASS with healthy Announce/two-step/Delay after-control. 
minimum signed-byte interval: synthetic test candidate source=923456fffe788496/1 GM=923456fffe788496; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-128 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[14258843988,14258844257] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[14263602730,14263603066] us; TX sequence=102 (fresh) successful=[14268362734,14268363002] us; TX sequence=103 (fresh) successful=[14269622730,14269623066] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[14301632750,14301633016] us; Fresh unsupported update must not shorten/extend original expiry=14317622730 us; no-refresh recovery deadline=14323873066 us. No service before 14317622730 us; fresh recovery required before 14323873066 us. Bounded recovery: fresh Announce+two-step+matching Delay before 14323873066 us; first/last activity=14317632771/14317633410 us. 
Cleanup: injections stopped; waiting through monotonic 14349883016 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14350704283/14355743813 us. cleanup healthy=1. minimum signed-byte interval: PASS with healthy Announce/two-step/Delay after-control. 
All seven interval scenarios passed for ranked two-fresh-Announce qualification. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 50. PTP L2 signed service messages

Verify that the DUT sends PTP service messages with valid authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=9721. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Signed periodic service exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 51. PTP L2 authenticated E2E exchange

Verify that the DUT completes an authenticated end-to-end PTP delay exchange.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=9723. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Authorized signed E2E exchange exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 52. PTP L2 tampered and malformed authentication

Verify that the DUT rejects PTP messages with tampered or malformed authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unknown-key-id: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-key-value: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-body: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-SPP: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). unsupported-indicators: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-type: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-length: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). truncated-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). duplicate-authentication-TLV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 53. PTP L2 mixed versus required authentication

Verify that the DUT enforces its configured PTP authentication policy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unsigned-v2.0-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). unsigned-v2.1-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 54. PTP L2 authentication before selection

Verify that the DUT authenticates PTP candidates before considering them for master selection.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Authenticated foreign-Announce acceptance/recovery positive control: 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe788444/1 GM=923456fffe788444; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14374513965,14374514235] us; TX sequence=65534 (fresh) successful=[14376532729,14376533000] us; TX sequence=65535 (fresh) successful=[14378542725,14378542992] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe788451/1 GM=923456fffe788451; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14379273790,14379274056] us; TX sequence=65534 (fresh) successful=[14381282725,14381282992] us; TX sequence=65535 (fresh) successful=[14383302725,14383302992] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe7885ae/1 GM=923456fffe7885ae; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14384033619,14384033885] us; TX sequence=65534 (fresh) successful=[14386042726,14386042993] us; TX sequence=65535 (fresh) successful=[14388052725,14388052992] us; TX sequence=0 (fresh) successful=[14390082725,14390082992] us; TX sequence=1 (fresh) successful=[14392092725,14392092992] us; TX sequence=2 (fresh) successful=[14394122725,14394122992] us; TX sequence=3 (fresh) successful=[14396132725,14396132992] us; TX sequence=4 (fresh) successful=[14398142725,14398142992] us; TX sequence=5 (fresh) successful=[14400152725,14400152992] us; TX sequence=6 (fresh) successful=[14402162725,14402162991] us; TX sequence=7 (fresh) successful=[14404172725,14404172991] us; TX sequence=8 (fresh) successful=[14406182725,14406182991] us; TX sequence=9 (fresh) successful=[14408192725,14408192991] us; 
Standby phase=4 start/deadline=14386042993/14408292993 us silence-after=14386292993 us sends=13 last-TX/activity=14408192991/14385962703 us held=1; completed. TX sequence=10 (fresh) successful=[14408302800,14408303066] us; Expiry reference=[14408302800,14408303066] us no-early-before=14418302800 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14418313178/14422353777 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe7885f8/1 GM=923456fffe7885f8; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14423072967,14423073234] us; TX sequence=65534 (fresh) successful=[14425082726,14425082993] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe7885ca/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14429843684,14429843951] us; TX sequence=65534 (fresh) successful=[14431852726,14431852992] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe7885c4/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14436613843,14436614110] us; TX sequence=65534 (fresh) successful=[14438622726,14438622993] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=14448622726 us. TX sequence=65535 (fresh) successful=[14439882799,14439883066] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 14450133066 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14450402629/14454983623 us. cleanup healthy=1. unknown-key-id better Announce 1/2: continuous signed service=1; candidate rank=-1. unknown-key-id better Announce 2/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 1/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 2/2: continuous signed service=1; candidate rank=-1. Rejected authentication cannot qualify/suppress the master; both legacy first-Announce and ranked two-fresh-Announce triggers exercised. 
Cleanup: injections stopped; waiting through monotonic 14475452919 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14476088306/14481143234 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 55. PTP L2 optional unsigned service

Verify enabled, optional keyless PTP uses unsigned v2.0 Announce, Sync, Follow_Up and Delay_Resp with base lengths, legacy controls, valid UTC metadata and hardware-timestamped exchanges. (Not applicable to signed service.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 56. PTP L2 optional unsigned signed-input rejection

Verify that signed-looking and tampered Delay_Req and better Announce packets cannot elicit responses or suppress healthy unsigned service. (Requires optional unsigned DUT, isolated link, negative-test and foreign-master opt-ins; no operator action.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 57. PTP L2 unsigned Announce authentication policy

Verify that keyed mixed or required PTP authentication accepts or rejects unsigned better Announce messages with signed controls. (Requires isolated link and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
unsigned authentication policy: synthetic test candidate source=923456fffe788511/1 GM=923456fffe788511; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14491273723,14491273743] us; TX sequence=65534 (fresh) successful=[14492532734,14492532754] us; Bounded recovery: fresh Announce+two-step+matching Delay before 14508782754 us; first/last activity=14502543532/14502543981 us. 
Cleanup: injections stopped; waiting through monotonic 14502782754 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14503544808/14508583464 us. cleanup healthy=1. Unsigned v2.0 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
unsigned authentication policy: synthetic test candidate source=923456fffe78854c/1 GM=923456fffe78854c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14514063751,14514063770] us; TX sequence=65534 (fresh) successful=[14515322734,14515322754] us; Bounded recovery: fresh Announce+two-step+matching Delay before 14531572754 us; first/last activity=14525333515/14525333957 us. 
Cleanup: injections stopped; waiting through monotonic 14525572754 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14526334500/14531413385 us. cleanup healthy=1. Unsigned v2.1 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 58. PTP L2 invalid authentication cannot refresh standby

Verify that invalid signed updates cannot extend a qualified foreign candidate's original lifetime. (Requires isolated link, negative-test and foreign-master opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
signed live candidate: synthetic test candidate source=923456fffe7886bf/1 GM=923456fffe7886bf; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14538114072,14538114342] us; TX sequence=65534 (fresh) successful=[14539372727,14539372993] us; tampered-ICV same-source fresh-sequence=65535 TX=[14547132904,14547132935] us; unknown-key-id same-source fresh-sequence=0 TX=[14547133127,14547133146] us; Original expiry reference=[14539372727,14539372993] us; recovery deadline=14555622993 us; earliest possible invalid-update expiry=14557132904 us. Bounded recovery: fresh Announce+two-step+matching Delay before 14555622993 us; first/last activity=14549383475/14549384017 us. Original candidate expired despite invalid same-source updates; signed post-control passed. 
Cleanup: injections stopped; waiting through monotonic 14557383146 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14557405969/14561493396 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 59. PTP L2 bounded foreign-master capacity

Exercise configured capacity, qualified-candidate protection and stronger unqualified replacement. Internal table occupancy requires server-side instrumentation. (Requires ranked selection and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
capacity qualified candidate: synthetic test candidate source=923456fffe7886e9/1 GM=923456fffe7886e9; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886e8/1 GM=923456fffe7886e8; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886ef/1 GM=923456fffe7886ef; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886ee/1 GM=923456fffe7886ee; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886ed/1 GM=923456fffe7886ed; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886ec/1 GM=923456fffe7886ec; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886e3/1 GM=923456fffe7886e3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe7886e2/1 GM=923456fffe7886e2; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
single stronger newcomer: synthetic test candidate source=923456fffe7886e4/1 GM=923456fffe7886e4; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14570942953,14570943221] us; Bounded recovery: fresh Announce+two-step+matching Delay before 14623683535 us; first/last activity=14617443506/14617443949 us. All 8 candidate sources were qualified; one stronger newcomer was sent once; the weakest qualified source held standby after the others were released. 
Cleanup: injections stopped; waiting through monotonic 14619195159 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14619443994/14623513734 us. cleanup healthy=1. 
capacity unqualified candidate: synthetic test candidate source=923456fffe78866a/1 GM=923456fffe78866a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe788669/1 GM=923456fffe788669; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe788668/1 GM=923456fffe788668; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe78866f/1 GM=923456fffe78866f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe78866e/1 GM=923456fffe78866e; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe78866d/1 GM=923456fffe78866d; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe78866c/1 GM=923456fffe78866c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe788663/1 GM=923456fffe788663; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
stronger unqualified replacement: synthetic test candidate source=923456fffe788660/1 GM=923456fffe788660; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14630222994,14630223365] us; TX sequence=65534 (fresh) successful=[14631482730,14631483051] us; Bounded recovery: fresh Announce+two-step+matching Delay before 14685733051 us; first/last activity=14679483216/14680493226 us. A stronger newcomer qualified after the full unqualified fill and expired normally. These are bounded on-wire consequences, not direct occupancy or eviction instrumentation. 
Cleanup: injections stopped; waiting through monotonic 14679733051 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14681493070/14685533703 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 60. PTP L2 domain isolation

Send wrong-domain Announce, Sync and Delay_Req; verify no response or selection effect, with healthy in-domain controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Wrong-domain Announce/Sync/Delay_Req isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
Cleanup: injections stopped; waiting through monotonic 14697765635 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14698562799/14703603670 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 61. PTP L2 message interval conformance

Measure Announce/Sync mean rate and jitter against advertised intervals and check Delay_Resp minimum Delay_Req interval.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Cadence tolerances: mean +/-20%; each interval +/-50% +20 ms; &gt;=4 samples, consecutive sequences. Announce=9 max jitter=6067 us; Sync=20 max jitter=4981 us. Delay_Resp logMinDelayReqInterval checked (DUT 0x7f=unspecified); three rate-respecting controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 62. PTP L2 unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Management/Signaling/Pdelay_Req E2E isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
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
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv4 mean path delay (symmetric-path assumption, rate-corrected): median=40.982 us; interquartile spread=0.040 us; min=40.943 us; max=41.103 us; tester PHC rate offset from master=-34.747 ppm; max master Sync vs tester RX timeline deviation=0.177 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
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
IPv4: Pass; selected multicast packets=5; Announce=1; matched Sync/Follow_Up=1; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv4: Pass; selected multicast packets=3; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.577 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.419 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
IPv6: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv6 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv6 mean path delay (symmetric-path assumption, rate-corrected): median=27.505 us; interquartile spread=0.081 us; min=27.346 us; max=27.527 us; tester PHC rate offset from master=-34.708 ppm; max master Sync vs tester RX timeline deviation=0.097 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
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
IPv6: Pass; selected multicast packets=5; Announce=1; matched Sync/Follow_Up=1; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv6: Pass; selected multicast packets=3; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv6: Pass; selected multicast packets=5; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
IPv6 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.313 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.194 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
Holdover at 3.999 s: stratum=1; dispersion=66/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=80/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=447/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=840/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1233/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1626/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2019/65536 s.
Expiry: stratum=16 LI=3 at 182.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=1034824.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=1034824.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=1217823.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=1217823.
</pre>

### 90. IPv6 NTP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify holdover dispersion and expiry to stratum 16, then restore normal stratum 1. Zero holdover means free run immediately after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Holdover at 3.999 s: stratum=1; dispersion=56/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=69/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=436/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=829/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1222/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1615/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2009/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=1239984.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=1239984.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=1423983.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=1423984.
</pre>

### 91. NTP disable and re-enable (assisted)

Use the DUT WebUI to disable NTP, verify no replies on configured IP families, then re-enable it and verify recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
IPv4 NTP before disable: healthy reply (error=0).
IPv6 NTP before disable: healthy reply (error=0).
IPv4 NTP while disabled: 0/3 probes received a reply; after re-enable: healthy reply.
IPv6 NTP while disabled: 0/3 probes received a reply; after re-enable: healthy reply.
Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only NTP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=6; monotonic_ms=19181782.
Restoration phase requested: In the DUT WebUI, enable only NTP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=7; monotonic_ms=19202152.
</pre>

### 92. PTP L2 standby with NTP holdover under load

With a qualified foreign master holding PTP in standby, the tester disconnects GNSS UART and PPS, confirms NTP holdover from rising root dispersion at stratum 1, verifies bounded IPv4/IPv6 NTP load, then restores and confirms NTP requalification. Requires NTP holdover of at least 40 seconds.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=40.728/40.851/40.948/0.063; raw local-minus-master arbitrary us min/mean/max=-1797341200147281.000/-1797341200146950.800/-1797341200146620.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7887df/1 GM=923456fffe7887df; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14762463901,14762464171] us; TX sequence=65534 (fresh) successful=[14763722734,14763723131] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=13 last sequence=9 last TX=[14770532734,14770533132] us; standby violations=0 first=0 us protocol-fault=0; completed. 
NTP holdover load completed: fresh Announce sends=52 last sequence=48 last TX=[14790842724,14790842998] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=97 (fresh) successful=[14816022727,14816022993] us; Bounded recovery: fresh Announce+two-step+matching Delay before 14832272993 us; first/last activity=14826033662/14826034094 us. Tester removed GNSS UART and PPS, confirmed NTP holdover on the wire (stratum 1, LI 0, rising root dispersion after the PPS-loss timeout) and NTP requalification after restoration; the concurrent NTP worker reports IPv4/IPv6 response and authentication evidence. PTP remained in standby through restoration, then recovered after candidate expiry. No internal holdover-state or external time-accuracy claim is inferred from packets. 
Cleanup: injections stopped; waiting through monotonic 14826272993 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14827039841/14832133437 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[14770617725,14791167724]; PTP collection=[14770622726,14791162738]; actual overlap=20540012 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=14765292.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=14765292.
Injection NTP check (IPv4): NTP holdover confirmed; replies=11; holdover samples=3; dispersion increases=2; last stratum=1 LI=0 root dispersion=83/65536 s; monotonic_ms=14770614.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=14791192.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=14791192.
Restoration NTP check (IPv4): NTP requalified after fixture restoration; replies=10; holdover samples=0; dispersion increases=0; last stratum=1 LI=0 root dispersion=2/65536 s; monotonic_ms=14795983.

</pre>

### 93. PTP L2 candidate expiry while timing is unqualified

While a qualified foreign master holds standby, the tester disconnects GNSS UART, keeps refreshing through the DUT withdrawal limit, lets the candidate expire silently, then restores GNSS and verifies bounded recovery. Also releases an earlier unresolved timing fixture.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7888ad/1 GM=923456fffe7888ad; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[14838823937,14838824208] us; TX sequence=65534 (fresh) successful=[14840082730,14840083041] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue through the DUT withdrawal limit after the fixture fault; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[14841592749,14841593016] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture fault held through the DUT withdrawal limit: fresh Announce sends=10 last sequence=6 last TX=[14845262724,14845262990] us; standby violations=0 first=0 us protocol-fault=0; completed. Foreign refresh stopped while GNSS UART remains disconnected after the DUT withdrawal limit; last TX=[14845262724,14845262990] us; expiry observation ends=14855762990 us. Bounded recovery: fresh Announce+two-step+matching Delay before 14945772853 us; first/last activity=14857593325/14857803482 us. Candidate expiry while unqualified: silence=1; bounded post-restoration recovery=1. Fixture mode: GNSS qualification loss is inferred from the DUT withdrawal limit, requalification time is not observable while PTP is silent, so recovery is bounded by the configured recovery limit; the absence of a worker/generation reset is not independently verified; wire behavior alone cannot prove internal table removal. 
Cleanup: injections stopped; waiting through monotonic 14855512990 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=14858604275/14863645977 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=14841652.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=14855772.

</pre>

### 94. PTP L2 GNSS loss and recovery

Verify DUT recovery after the tester disconnects and restores GNSS UART data; PPS stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=40.688/40.827/40.968/0.076; raw local-minus-master arbitrary us min/mean/max=-1797341200151791.500/-1797341200151460.800/-1797341200151130.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=9 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.670/39.243/40.948/4.780; raw local-minus-master arbitrary us min/mean/max=-1797341200153074.200/-1797341200152762.500/-1797341200152447.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=14886144.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=14901902.

</pre>

### 95. PTP L2 PPS loss and recovery

Verify DUT recovery after the tester disconnects and restores PPS; GNSS UART stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.670/37.642/40.928/6.331; raw local-minus-master arbitrary us min/mean/max=-1797341200153855.500/-1797341200153530.200/-1797341200153213.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. PPS-only loss permits configured PTP L2 holdover=180 s after the 3.5 s PPS-loss timeout. fault=10 fixture GPIO switched; withdrawal-bound=183500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.630/36.883/41.042/6.885; raw local-minus-master arbitrary us min/mean/max=-1797341200161948.500/-1797341200161623.500/-1797341200161321.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=14945174.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=15140932.

</pre>

### 96. PTP L2 server link loss and recovery

Verify DUT recovery after the tester disconnects and restores the server-side Ethernet path; the tester link stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.669/34.460/40.888/7.656; raw local-minus-master arbitrary us min/mean/max=-1797341200162700.200/-1797341200162393.000/-1797341200162088.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=11 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.610/32.068/40.908/7.688; raw local-minus-master arbitrary us min/mean/max=-1797341200164173.200/-1797341200163864.500/-1797341200163544.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=15200184.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=15215942.

</pre>

### 97. PTP L2 power-cycle recovery

Verify PTP service recovery after the tester interrupts and restores carrier-fed DUT power; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.630/36.052/41.028/7.228; raw local-minus-master arbitrary us min/mean/max=-1797341200164941.000/-1797341200164631.500/-1797341200164312.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Restart is by carrier-fed DUT power interruption, not an OTA update. fault=12 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=25.650/32.073/40.928/7.675; raw local-minus-master arbitrary us min/mean/max=-1797341200167543.200/-1797341200167223.500/-1797341200166901.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=15264554.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=15280312.

</pre>

### 98. PTP L2 PPS recovery while standing by

Verify standby across tester-controlled PPS loss and restoration while a better candidate remains active.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe788a6f/1 GM=923456fffe788a6f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[15345274010,15345274281] us; TX sequence=65534 (fresh) successful=[15346532107,15346532452] us; Scope: controlled PPS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[15348042757,15348043078] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[15363602724,15363602990] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[15363602724,15363602990] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[15383872724,15383872991] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[15383952809,15383953077] us; Foreign refresh stopped: no service before 15393952809 us; full-service recovery deadline=15400203077 us. Bounded recovery: fresh Announce+two-step+matching Delay before 15400203077 us; first/last activity=15393963349/15393963900 us. PPS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 15394203077 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=15394963275/15400053381 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=15348102.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=15363912.

</pre>

### 99. PTP L2 server link recovery while standing by

Verify standby across tester-controlled server-link loss and restoration while fresh candidates continue during ranked startup listening.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe788b92/1 GM=923456fffe788b92; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[15406734053,15406734319] us; TX sequence=65534 (fresh) successful=[15407992726,15407992992] us; Scope: controlled server link loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[15409502753,15409503020] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[15425052724,15425053001] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[15425052724,15425053001] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[15445272724,15445272990] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[15445392801,15445393068] us; Foreign refresh stopped: no service before 15455392801 us; full-service recovery deadline=15461643068 us. Bounded recovery: fresh Announce+two-step+matching Delay before 15461643068 us; first/last activity=15455403606/15455404075 us. server link standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 15455643068 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=15456423392/15461503392 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=15409552.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=15425362.

</pre>

### 100. PTP L2 power-cycle recovery while standing by

Verify standby across a tester-controlled DUT power interruption and restoration while fresh candidates continue during ranked startup listening; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe788b05/1 GM=923456fffe788b05; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[15468183992,15468184263] us; TX sequence=65534 (fresh) successful=[15469442726,15469442992] us; Scope: controlled restart loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. Restart is by carrier-fed DUT power interruption, not an OTA update. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[15470952757,15470953024] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[15486532724,15486533019] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[15486532724,15486533019] us; standby violations=0 first=0 us protocol-fault=0; completed. Post-restoration foreign refresh spans the 90000 ms recovery limit so DUT boot and GNSS/PPS requalification occur while the better candidate remains active. 
Post-restoration standby completed: fresh Announce sends=207 last sequence=203 last TX=[15576772724,15576773030] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=204 (fresh) successful=[15576812791,15576813058] us; Foreign refresh stopped: no service before 15586812791 us; full-service recovery deadline=15593063058 us. Bounded recovery: fresh Announce+two-step+matching Delay before 15593063058 us; first/last activity=15586823531/15586824174 us. restart standby interaction complete: post-restoration hold=90000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 15587063058 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=15587824412/15592864085 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=15471009.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=15486802.

</pre>

### 101. PTP L2 staged key rotation and revocation (assisted)

Verify an isolated, explicitly rebuilt multi-key fixture across inbound-key acceptance, outgoing-key rotation and old-key revocation. Never use public fixture keys in production.

Result: **Did not run**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Intentionally not run: PtpKeyRotationTestEnabled is set to false in the current firmware build. Set PtpKeyRotationTestEnabled to true in ESP32TimeServerTesterSettings.h and rebuild/flash the tester firmware to allow this test to run. Other test prerequisites still apply.</pre>

### 102. PTP L2 disable and re-enable (assisted)

Use the DUT WebUI to disable PTP L2, verify withdrawal, then re-enable it and verify recovery. Does not measure startup-listening duration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP L2 baseline: fresh Announce, two-step Sync and valid Delay_Resp. Re-enable is verified on the wire, not timed from the WebUI action. PTP L2 disabled phase (4.750 s after processing allowance): no service observed, including after fresh Delay_Req probes. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=19271555550/19276633434 us. 
Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only PTP L2 and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=8; monotonic_ms=19253272.
Restoration phase requested: In the DUT WebUI, enable only PTP L2 and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=9; monotonic_ms=19270621.

</pre>

### 103. PTP L2 service recovery while standing by

Verify standby through tester-controlled GNSS UART loss/restoration and healthy service after candidate expiry. (Requires ranked selection, foreign-master and assisted-test opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
PTP L2 service restored and independently checked. MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe788c1e/1 GM=923456fffe788c1e; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[15727883806,15727884073] us; TX sequence=65534 (fresh) successful=[15729135330,15729135597] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[15730642741,15730643008] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[15746262724,15746262994] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[15746262724,15746262994] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=71 last sequence=67 last TX=[15766002724,15766002990] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=68 (fresh) successful=[15766522795,15766523062] us; Foreign refresh stopped: no service before 15776522795 us; full-service recovery deadline=15782773062 us. Bounded recovery: fresh Announce+two-step+matching Delay before 15782773062 us; first/last activity=15776533572/15776534035 us. GNSS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 15776773062 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=15777553435/15782594039 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=15730702.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=15746492.

</pre>

### 104. PTP L2 extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=59fd21926a374693f75c784b297d498d1d756e2b32a7e9ef4d0dbb29b3ef1046; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=183; first/last Sync=0.040/182.398 s; longest gap=1.020 s ending at 21.240 s; allowed gap=1.770 s; continuity result: served until expiry. 
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=15784554.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=15784554.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=15980312.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=15980312.

</pre>

### 105. PTP L3 UDP IPv4 GNSS loss and recovery

Verify IPv4 service withdrawal and recovery after tester-controlled GNSS UART loss/restoration.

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
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=17160413.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=17177432.

</pre>

### 106. PTP L3 UDP IPv4 PPS loss and recovery

Disconnect PPS while GNSS UART remains connected; allow the configured PTP L3 UDP holdover, then verify IPv4 service withdrawal and recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=17221073.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=17416592.

</pre>

### 107. PTP L3 UDP IPv4 server link recovery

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
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=17461933.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=17478952.

</pre>

### 108. PTP L3 UDP IPv4 power-cycle recovery

Verify IPv4 service withdrawal and recovery after tester-controlled DUT power interruption/restoration; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=17528573.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=17545592.

</pre>

### 109. IPv4 PTP L3 UDP multicast group membership

Cycle only the DUT Ethernet path, capture startup IGMP membership reports, send general queries and validate reports for 224.0.1.129.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
DUT PTP service packets after withdrawal bound=0; bound=5000 ms; additional silence observation=12000 ms.
Raw DUT MAC 12:34:56:78:90:cd IPv4 membership: startup reports=1; general-query responses (1 s max-response, 2 s capture)=1. Only valid IGMP/MLD checksummed PTP-group reports from DUT MAC count, not tester/other groups.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=17606433.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=17623442.

</pre>

### 110. IPv4 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.998/182.195 s; longest gap=1.020 s ending at 42.038 s; allowed gap=1.520 s; continuity result: served until expiry. IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=17641864.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=17641864.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=17837372.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=17837372.

</pre>

### 111. PTP L3 UDP IPv6 GNSS loss and recovery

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
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=17883003.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=17900022.

</pre>

### 112. PTP L3 UDP IPv6 PPS loss and recovery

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
IPv6: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=17943032.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=18138552.

</pre>

### 113. PTP L3 UDP IPv6 server link recovery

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
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=18183882.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=18200902.

</pre>

### 114. PTP L3 UDP IPv6 power-cycle recovery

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
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=18251433.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=18268452.

</pre>

### 115. IPv6 PTP L3 UDP multicast group membership

Cycle only the DUT Ethernet path, capture startup MLD membership reports, send general queries and validate reports for the DUT configured IPv6 PTP group.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
DUT PTP service packets after withdrawal bound=0; bound=5000 ms; additional silence observation=12000 ms.
Raw DUT MAC 12:34:56:78:90:cd IPv6 membership: startup reports=3; general-query responses (1 s max-response, 2 s capture)=1. Only valid IGMP/MLD checksummed PTP-group reports from DUT MAC count, not tester/other groups.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=18329413.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=18346422.

</pre>

### 116. IPv6 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=181; first/last Sync=0.999/181.916 s; longest gap=1.020 s ending at 152.656 s; allowed gap=1.520 s; continuity result: served until expiry. IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=18364823.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=18364823.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=18560332.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=18560332.

</pre>

### 117. PTP L3 UDP disable and re-enable (assisted)

Use the DUT WebUI to disable PTP L3 UDP, verify withdrawal on configured IP families, then re-enable it and verify recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.1.235; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 after disable: selected-domain multicast datagrams=0 during 12000 ms with a fresh Delay_Req.
IPv6 after disable: selected-domain multicast datagrams=0 during 12000 ms with a fresh Delay_Req.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only PTP L3 UDP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=10; monotonic_ms=19315362.
Restoration phase requested: In the DUT WebUI, enable only PTP L3 UDP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=11; monotonic_ms=19344217.

</pre>
