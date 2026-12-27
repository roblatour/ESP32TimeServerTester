<p align="center"><strong>ESP32TimeServerTester Report</strong></p>

## Settings

| Settings | Values |
| --- | --- |
| **Test suite name:** | ESP32TimeServer on relayboard |
| **Time Sever mode:** | NTP + PTP L2 + PTP L3 UDP |
| **IPv4 address:** | 192.168.2.54 |
| **IPv4 NTP Port:** | 123 |
| **IPv6 address:** | fe80::1034:56ff:fe78:90cd |
| **IPv6 NTP Port:** | 123 |
| **PTP L2 master MAC:** | 12:34:56:78:90:CD |
| **PTP L2 domain:** | 0 |
| **PTP L2 symmetric-key id:** | Present but redacted in this report |
| **PTP L2 symmetric-key value:** | Present but redacted in this report |
| **PTP L2 Holdover (seconds):** | 180 |
| **PTP L3 UDP IPv4 master:** | 192.168.2.54 |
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

ESP32TimeServerTester v2.2.1

Built: 2026-12-27 07:59:02

| Address Types | Addresses  |
| --- | --- |
| **MAC:** | 12:34:56:78:90:AB |
| **IPv4:** | 192.168.2.20 |
| **IPv6 LLA:** | FE80::1034:56FF:FE78:90AB |
| **IPv6 ULA:** | FD5D:1E72:2A01:CEE6:1034:56FF:FE78:90AB |
| **IPv6 GUA:** | Not assigned |


---

https://github.com/roblatour/ESP32TimeServerTester

## PTP interpretation limits

PTP L2 is a restricted two-step E2E observer with legacy/ranked foreign-master policy testing and optional HMAC-SHA256-128 authentication. PTP L3 UDP tests unsigned IPv4 and link-local IPv6 multicast E2E service; the UDP socket API does not provide hardware timestamps, so the socket-based tests do not measure clock offset, path delay or synchronization accuracy. The L3 UDP hardware-timestamping test instead uses the tester EMAC's IEEE 1588 unit to check master/follower timestamp consistency; it is not an accuracy measurement. Neither transport is a follower servo or a full BMCA/profile conformance suite. PTP L2 and NTP keys are independent; PTP L3 UDP does not use a key. Use only an authorized isolated test link with no unrelated PTP master. The tester PHC is not disciplined. L2 measurements require hardware Sync RX and Delay_Req TX timestamps. Accuracy requires a hardware-timestamped client with a running servo, packet capture and independent PPS/phase measurement. Source metadata is not runtime attestation. Incomplete or interrupted scenarios cannot pass.

## DUT policy metadata

DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.

Selected target: PTP L2 MAC=12:34:56:78:90:CD domain=0; PTP L3 UDP IPv4=192.168.2.54 IPv6=fe80::1034:56ff:fe78:90cd domain=0; NTP IPv4=192.168.2.54 IPv6=fe80::1034:56ff:fe78:90cd.  Last observed L2: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. L2 tests do not require IP; the tester never silently substitutes a visible master.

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
2026-12-27 13:06:44.767013369 (UTC)</pre>

### 4. IPv4 NTPv4 Standard

Verify standard NTPv4 service over IPv4; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:06:44.866714012 (UTC)</pre>

### 5. IPv4 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv4, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:06:44.966528446 (UTC)</pre>

### 6. IPv4 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:06:45.066881572 (UTC)</pre>

### 7. IPv4 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:06:45.166638813 (UTC)</pre>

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
2026-12-27 14:54:14.161434843 (UTC)</pre>

### 12. IPv4 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17211504272425898576/17211504272934436658. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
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
2026-12-27 13:07:22.798227608 (UTC)</pre>

### 17. IPv6 NTPv4 Standard

Verify standard NTPv4 service over IPv6; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:07:22.897847125 (UTC)</pre>

### 18. IPv6 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv6, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:07:22.998075255 (UTC)</pre>

### 19. IPv6 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:07:23.098034671 (UTC)</pre>

### 20. IPv6 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2026-12-27 13:07:23.197986558 (UTC)</pre>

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
2026-12-27 13:07:33.395754191 (UTC)</pre>

### 25. IPv6 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17211504422749723605/17211504424852046406. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.014/46.403/46.875/0.231; raw local-minus-master arbitrary us min/mean/max=-1798376480697156.500/-1798376480696826.200/-1798376480696495.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.014/46.461/46.895/0.233; raw local-minus-master arbitrary us min/mean/max=-1798376480697922.500/-1798376480697591.800/-1798376480697260.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[458117710,478637710]; PTP collection=[458122712,478632719]; actual overlap=20510007 us; uncovered collection=0 us.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=45.974/46.427/46.835/0.250; raw local-minus-master arbitrary us min/mean/max=-1798376480698687.800/-1798376480698357.200/-1798376480698027.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe7890dc/1 GM=923456fffe7890dc; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[507133851,507134120] us; TX sequence=65534 (fresh) successful=[509142727,509143170] us; TX sequence=65535 (fresh) successful=[511152720,511153195] us; TX sequence=0 (fresh) successful=[513168429,513168728] us; TX sequence=1 (fresh) successful=[515182720,515183162] us; TX sequence=2 (fresh) successful=[517192716,517193145] us; TX sequence=3 (fresh) successful=[519212716,519212994] us; TX sequence=4 (fresh) successful=[521242716,521243036] us; TX sequence=5 (fresh) successful=[523268398,523268697] us; TX sequence=6 (fresh) successful=[525292716,525292994] us; TX sequence=7 (fresh) successful=[527322716,527322998] us; TX sequence=8 (fresh) successful=[529352716,529352994] us; TX sequence=9 (fresh) successful=[531172740,531173019] us; Bounded recovery: fresh Announce+two-step+matching Delay before 547423019 us; first/last activity=541183520/541184005 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. This does not claim NTP holdover or negative-key enforcement under load. 
Cleanup: injections stopped; waiting through monotonic 541423019 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=542185017/547227780 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[510657709,531177710]; PTP collection=[510662712,531172735]; actual overlap=20510023 us; uncovered collection=0 us.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.215/46.487/46.895/0.177; raw local-minus-master arbitrary us min/mean/max=-1798376480701070.200/-1798376480700739.800/-1798376480700408.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe78904f/1 GM=923456fffe78904f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[576113822,576114092] us; TX sequence=65534 (fresh) successful=[578122724,578123072] us; TX sequence=65535 (fresh) successful=[580148452,580148910] us; TX sequence=0 (fresh) successful=[582172716,582173002] us; TX sequence=1 (fresh) successful=[584192716,584193153] us; TX sequence=2 (fresh) successful=[586202716,586203141] us; TX sequence=3 (fresh) successful=[588232712,588232991] us; TX sequence=4 (fresh) successful=[590262716,590263001] us; TX sequence=5 (fresh) successful=[592292716,592292990] us; TX sequence=6 (fresh) successful=[594322716,594322990] us; TX sequence=7 (fresh) successful=[596332716,596332998] us; TX sequence=8 (fresh) successful=[598362717,598362992] us; TX sequence=9 (fresh) successful=[600152736,600153012] us; Bounded recovery: fresh Announce+two-step+matching Delay before 616403012 us; first/last activity=610163017/610163672 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. Concurrent negative NTP key-policy evidence is reported separately by the load worker; no holdover is claimed. 
Cleanup: injections stopped; waiting through monotonic 610403012 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=611164117/616213662 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[579637710,600157710]; PTP collection=[579642712,600152735]; actual overlap=20510023 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
Concurrent NTP key-policy probes: interval=[579757719,585798996] us; required policy=0; overall=pass. Additional probes/controls are concurrent with, and not counted in, the scheduled load rate; their complete interval must be inside the PTP standby/load window.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.213 ms; NTP RTT=0.730 ms. Sample 2: PTP-NTP=-0.117 ms; NTP RTT=0.497 ms. Sample 3: PTP-NTP=-0.125 ms; NTP RTT=0.668 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=0.943 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 33. PTP L2 and IPv6 NTP time consistency

Compare contemporaneous PTP L2 TAI and IPv6 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms. (Requires NTP and PTP L2 firmware.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.221 ms; NTP RTT=0.951 ms. Sample 2: PTP-NTP=-0.114 ms; NTP RTT=0.514 ms. Sample 3: PTP-NTP=-0.149 ms; NTP RTT=0.782 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.172 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 34. PTP L2 Announce and master identity

Verify that the DUT advertises valid PTP master and identity information.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
L2 hardware E2E: 4 matched samples; tester Sync RX/Delay_Req TX=hardware; master t1/t4 supplied on wire; symmetric-path median=46.174 us, interquartile spread=0.024 us, PHC/master rate offset=-34.620 ppm, max master Sync vs tester RX timeline deviation=0.092 us (limits: 0..100 us, spread &lt;= 2 us, rate &lt;= 1000 ppm, timeline &lt;= 1000 us). Master hardware timestamp source cannot be independently verified from wire values; no synchronization-accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 36. PTP L2 two-step Sync / Follow_Up

Verify that the DUT sends valid two-step PTP synchronization exchanges.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 two-step Sync/Follow_Up seq=1900, PTP v2.1; origin=1798377112.397159930; correction=0.000000 ns; RX=hardware. Functional pairing only; no precision or synchronization claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 37. PTP L2 E2E Delay_Req / Delay_Resp

Verify that the DUT completes end-to-end PTP delay measurements.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 Delay_Req/Delay_Resp seq=2 with exact source/requester identity; master ingress=1798377114.410984700; correction=0.000000 ns; Sync RX=hardware; Delay_Req TX=hardware. Functional E2E exchange only; no clock servo or accuracy claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 38. PTP L2 time properties and clock quality

Verify that the DUT advertises valid time properties and clock-quality data.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Single hardware-timestamp E2E sample, symmetric-path assumption: mean path delay=46.514 us; local PHC minus master's PTP/TAI timescale=-1798376480703562.200 us; corrections included at 1/65536 ns scale. Sync RX=hardware; Delay_Req TX=hardware; PHC is not disciplined by this tester; offset is not UTC-converted. Master timestamps are supplied on wire (hardware/software unknown). Not a nanosecond precision/accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 40. PTP L2 sustained exchange integrity

Verify that PTP message exchanges remain valid over an extended observation period.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=45.994/46.479/46.935/0.234; raw local-minus-master arbitrary us min/mean/max=-1798376480704293.000/-1798376480703962.500/-1798376480703631.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 41. PTP L2 negative Delay_Req acceptance

Verify that the DUT handles invalid PTP Delay_Req fields safely. Note: signed-DUT coverage includes authenticated PTP-field mutations, but excludes version, TLV and Ethernet-framing cases. (Requires negative-test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). wrong-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); version:not-covered-by-authenticated-variant; minor-version:not-covered-by-authenticated-variant; unsupported-minor-version:not-covered-by-authenticated-variant; transportSpecific:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-header:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); flags:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); control:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); short-PTP-header:not-covered-by-authenticated-variant; short-PTP-body:not-covered-by-authenticated-variant; messageLength:not-covered-by-authenticated-variant; oversized:not-covered-by-authenticated-variant; extra-TLV:not-covered-by-authenticated-variant; authentication-TLV-unsupported:not-covered-by-authenticated-variant; truncated-TLV:not-covered-by-authenticated-variant; odd-TLV:not-covered-by-authenticated-variant; overrunning-TLV:not-covered-by-authenticated-variant; zero-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); ones-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); zero-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); target-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); nanoseconds:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); positive-correction:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); negative-correction:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); destination-filter:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); VLAN-filter:not-covered-by-authenticated-variant; legal-padding:not-covered-by-authenticated-variant; distinct-valid-port:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); Authenticated PTP-field probes were signed and self-verified before transmission; version, TLV/declared-length, VLAN and Ethernet-padding cases are not covered because they cannot retain a valid Immediate Authentication message. RX-drops=0. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 42. PTP L2 foreign-master policy and recovery

Verify that the DUT applies its foreign-master policy and recovers when the candidate is withdrawn. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe78912a/1 GM=923456fffe78912a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[679263917,679264185] us; TX sequence=65534 (fresh) successful=[681292712,681292978] us; TX sequence=65535 (fresh) successful=[683312712,683312977] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe789127/1 GM=923456fffe789127; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[684023660,684023925] us; TX sequence=65534 (fresh) successful=[686042712,686042978] us; TX sequence=65535 (fresh) successful=[688062712,688062978] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe78913c/1 GM=923456fffe78913c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[688783675,688783940] us; TX sequence=65534 (fresh) successful=[690792713,690792978] us; TX sequence=65535 (fresh) successful=[692822712,692822978] us; TX sequence=0 (fresh) successful=[694832712,694832978] us; TX sequence=1 (fresh) successful=[696862712,696862978] us; TX sequence=2 (fresh) successful=[698872712,698872978] us; TX sequence=3 (fresh) successful=[700882712,700882978] us; TX sequence=4 (fresh) successful=[702912712,702912978] us; TX sequence=5 (fresh) successful=[704922712,704922978] us; TX sequence=6 (fresh) successful=[706932712,706932978] us; TX sequence=7 (fresh) successful=[708942712,708942978] us; TX sequence=8 (fresh) successful=[710952712,710952978] us; TX sequence=9 (fresh) successful=[712962712,712962978] us; 
Standby phase=4 start/deadline=690792978/713042978 us silence-after=691042978 us sends=13 last-TX/activity=712962978/690682806 us held=1; completed. TX sequence=10 (fresh) successful=[713052787,713053053] us; Expiry reference=[713052787,713053053] us no-early-before=723052787 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=723063207/727103888 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe78914e/1 GM=923456fffe78914e; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[727823005,727823276] us; TX sequence=65534 (fresh) successful=[729832712,729832979] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789158/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[734593633,734593899] us; TX sequence=65534 (fresh) successful=[736602712,736602979] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe7892aa/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[741363659,741363924] us; TX sequence=65534 (fresh) successful=[743372712,743372979] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=753372712 us. TX sequence=65535 (fresh) successful=[744632776,744633043] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 754883043 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=755179705/759732735 us. cleanup healthy=1. 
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Ranking baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Order: priority1, class, accuracy, variance, priority2, grandmaster identity. Earlier fields tie; later fields oppose the deciding field wherever possible. Both directions are attempted; impossible directions are N/A, not tested passes. 
Ranking priority1 winning: synthetic test candidate source=923456fffe78928c/1 GM=fffffffffffffffe; priority=127/255 class=254 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[765953708,765953977] us; TX sequence=65534 (fresh) successful=[767962712,767962978] us; Expected=standby until candidate expiry; observed=1; silence-after=768212978 us; no-early-before=777962712 us; last-DUT-activity=767797619 us; completed. 
Cleanup: injections stopped; waiting through monotonic 778212978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=778963298/784014160 us. cleanup healthy=1. Ranking priority1 winning: PASS with fresh healthy after-control. 
Ranking priority1 losing: synthetic test candidate source=923456fffe7892f6/1 GM=0000000000000001; priority=129/0 class=1 accuracy=0x20 variance=0; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[794253691,794253961] us; TX sequence=65534 (fresh) successful=[796262712,796262978] us; TX sequence=65535 (fresh) successful=[798282712,798282978] us; TX sequence=0 (fresh) successful=[800302712,800302982] us; Expected=continued healthy master service; observed=1; silence-after=796512978 us; no-early-before=810302712 us; last-DUT-activity=800303676 us; completed. 
Cleanup: injections stopped; waiting through monotonic 810552982 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=811234799/816282842 us. cleanup healthy=1. Ranking priority1 losing: PASS with fresh healthy after-control. 
Ranking class winning: synthetic test candidate source=923456fffe789223/1 GM=fffffffffffffffe; priority=128/255 class=247 accuracy=0xfe variance=65535; rank=-1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[826363639,826363905] us; TX sequence=65534 (fresh) successful=[828372713,828372979] us; Expected=standby until candidate expiry; observed=1; silence-after=828622979 us; no-early-before=838372713 us; last-DUT-activity=828363654 us; completed. 
Cleanup: injections stopped; waiting through monotonic 838622979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=839373351/844414060 us. cleanup healthy=1. Ranking class winning: PASS with fresh healthy after-control. 
Ranking class losing: synthetic test candidate source=923456fffe789215/1 GM=0000000000000001; priority=128/0 class=249 accuracy=0x20 variance=0; rank=1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[854653667,854653936] us; TX sequence=65534 (fresh) successful=[856662712,856662979] us; TX sequence=65535 (fresh) successful=[858682712,858682978] us; TX sequence=0 (fresh) successful=[860702712,860702982] us; Expected=continued healthy master service; observed=1; silence-after=856912979 us; no-early-before=870702712 us; last-DUT-activity=860703691 us; completed. 
Cleanup: injections stopped; waiting through monotonic 870952982 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=871653881/876702899 us. cleanup healthy=1. Ranking class losing: PASS with fresh healthy after-control. 
Ranking accuracy winning: synthetic test candidate source=923456fffe789242/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0x31 variance=65535; rank=-1 deciding=accuracy; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[886783649,886783918] us; TX sequence=65534 (fresh) successful=[888792713,888792978] us; Expected=standby until candidate expiry; observed=1; silence-after=889042978 us; no-early-before=898792713 us; last-DUT-activity=888782711 us; completed. 
Cleanup: injections stopped; waiting through monotonic 899042978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=899802408/904854112 us. cleanup healthy=1. Ranking accuracy winning: PASS with fresh healthy after-control. 
accuracy losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking variance winning: synthetic test candidate source=923456fffe7893b4/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0xfe variance=65534; rank=-1 deciding=variance; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[915093704,915093974] us; TX sequence=65534 (fresh) successful=[917102712,917102979] us; Expected=standby until candidate expiry; observed=1; silence-after=917352979 us; no-early-before=927102712 us; last-DUT-activity=916973275 us; completed. 
Cleanup: injections stopped; waiting through monotonic 927352979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=928112971/933153557 us. cleanup healthy=1. Ranking variance winning: PASS with fresh healthy after-control. 
variance losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking priority2 winning: synthetic test candidate source=923456fffe7893fe/1 GM=fffffffffffffffe; priority=128/127 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[943393672,943393937] us; TX sequence=65534 (fresh) successful=[945402712,945402979] us; Expected=standby until candidate expiry; observed=1; silence-after=945652979 us; no-early-before=955402712 us; last-DUT-activity=945222830 us; completed. 
Cleanup: injections stopped; waiting through monotonic 955652979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=956416573/961464227 us. cleanup healthy=1. Ranking priority2 winning: PASS with fresh healthy after-control. 
Ranking priority2 losing: synthetic test candidate source=923456fffe789320/1 GM=0000000000000001; priority=128/129 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[971703709,971703978] us; TX sequence=65534 (fresh) successful=[973712712,973712978] us; TX sequence=65535 (fresh) successful=[975722712,975722978] us; TX sequence=0 (fresh) successful=[977742712,977742978] us; Expected=continued healthy master service; observed=1; silence-after=973962978 us; no-early-before=987742712 us; last-DUT-activity=977773382 us; completed. 
Cleanup: injections stopped; waiting through monotonic 987992978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=988648027/993703069 us. cleanup healthy=1. Ranking priority2 losing: PASS with fresh healthy after-control. 
Ranking grandmaster identity winning: synthetic test candidate source=923456fffe78931d/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1003793668,1003793934] us; TX sequence=65534 (fresh) successful=[1005802713,1005802978] us; Expected=standby until candidate expiry; observed=1; silence-after=1006052978 us; no-early-before=1015802713 us; last-DUT-activity=1005792882 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1016052978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1016816579/1021864280 us. cleanup healthy=1. Ranking grandmaster identity winning: PASS with fresh healthy after-control. 
Ranking grandmaster identity losing: synthetic test candidate source=923456fffe789347/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1032103735,1032104004] us; TX sequence=65534 (fresh) successful=[1034112712,1034112978] us; TX sequence=65535 (fresh) successful=[1036132712,1036132977] us; TX sequence=0 (fresh) successful=[1038152712,1038152978] us; Expected=continued healthy master service; observed=1; silence-after=1034362978 us; no-early-before=1048152712 us; last-DUT-activity=1038153708 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1048402978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1049028180/1054063129 us. cleanup healthy=1. Ranking grandmaster identity losing: PASS with fresh healthy after-control. 
Ranking coverage: 10/10 feasible directions passed; 2/12 directions N/A at supported dataset boundaries. PASS covers all feasible directions only, not a full bidirectional matrix when N/A is nonzero. No full BMCA or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 45. PTP L2 qualification and source isolation

Verify that the DUT qualifies trusted PTP sources without accepting unrelated candidates. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
source A: synthetic test candidate source=923456fffe7894bc/1 GM=923456fffe7894bc; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
source B: synthetic test candidate source=923456fffe7894b3/1 GM=923456fffe7894b3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
Isolation phase: one fresh better Announce from each source-port identity must preserve healthy service; only source A's second fresh Announce may qualify source A. TX sequence=65533 (fresh) successful=[1064713822,1064714092] us; TX sequence=65533 (fresh) successful=[1064714121,1064714387] us; TX sequence=65534 (fresh) successful=[1065472712,1065472979] us; Source A second fresh Announce: source-A silence-after=1065722979 us; source B remains unqualified with one fresh Announce. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1075490228/1079534386 us. Source-port qualification remained isolated; source B's first Announce neither pooled with source A nor survived as a qualified candidate. 
Cleanup: injections stopped; waiting through monotonic 1075722979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1080539676/1085573668 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 46. PTP L2 duplicate, reorder and rollover policy

Verify foreign Announce duplicate, backward, half-range and sequence-rollover qualification and lifetime behavior under the DUT's selection policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Sequence policy: exact synthetic Announce sequences (independent of Delay_Req seed); ranked rejects duplicate/backward/0x8000 advances without qualification or refresh; 65535-&gt;0-&gt;1 is fresh. Legacy accepts every supported Announce and refreshes its fixed timeout. 
duplicate: synthetic test candidate source=923456fffe789490/1 GM=923456fffe789490; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[1092273734,1092273999] us; TX sequence=100 (duplicate/backward/half-range) successful=[1093533536,1093533800] us; TX sequence=101 (fresh) successful=[1094793526,1094793790] us; TX sequence=101 (duplicate/backward/half-range) successful=[1101462724,1101462990] us; Late update=101 expected=no refresh; original expiry=1104793526 us; expected expiry=1104793526 us. No-refresh recovery Announce+matching Delay=1 before 1111212714 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1111712990 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1111845193/1116903814 us. cleanup healthy=1. duplicate: PASS with healthy Announce/two-step/Delay after-control. 
backward across zero: synthetic test candidate source=923456fffe7894c7/1 GM=923456fffe7894c7; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=0 (fresh) successful=[1122373650,1122373916] us; TX sequence=65535 (duplicate/backward/half-range) successful=[1123633518,1123633781] us; TX sequence=1 (fresh) successful=[1124893518,1124893781] us; TX sequence=0 (duplicate/backward/half-range) successful=[1131562721,1131562987] us; Late update=0 expected=no refresh; original expiry=1134893518 us; expected expiry=1134893518 us. No-refresh recovery Announce+matching Delay=1 before 1141312712 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1141812987 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1141944640/1147004337 us. cleanup healthy=1. backward across zero: PASS with healthy Announce/two-step/Delay after-control. 
half-range: synthetic test candidate source=923456fffe789436/1 GM=923456fffe789436; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[1152473684,1152473955] us; TX sequence=32868 (duplicate/backward/half-range) successful=[1153733529,1153733792] us; TX sequence=101 (fresh) successful=[1154993534,1154993799] us; TX sequence=32869 (duplicate/backward/half-range) successful=[1161662724,1161662991] us; Late update=32869 expected=no refresh; original expiry=1164993534 us; expected expiry=1164993534 us. No-refresh recovery Announce+matching Delay=1 before 1171412714 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1171912991 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1172038156/1177083865 us. cleanup healthy=1. half-range: PASS with healthy Announce/two-step/Delay after-control. 
forward rollover: synthetic test candidate source=923456fffe789465/1 GM=923456fffe789465; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65535 (fresh) successful=[1182563676,1182563946] us; TX sequence=0 (fresh) successful=[1183823517,1183823780] us; TX sequence=1 (fresh) successful=[1190492713,1190492980] us; Late update=1 expected=refresh; original expiry=1193823517 us; expected expiry=1200492713 us. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1200512732/1204603373 us. 
Cleanup: injections stopped; waiting through monotonic 1200742980 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1205542646/1210584340 us. cleanup healthy=1. forward rollover: PASS with healthy Announce/two-step/Delay after-control. 
All four sequence scenarios passed for ranked two-fresh-Announce qualification. No DUT-generated Sync rollover, persistent anti-replay or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 47. PTP L2 dataset changes and self-grandmaster reflection

Verify that a changed grandmaster must requalify and self-grandmaster reflection cannot establish or retain standby. (Requires ranked selection and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
grandmaster A -&gt; B: synthetic test candidate source=923456fffe7895b9/1 GM=923456fffe7895b9; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1217323794,1217324063] us; TX sequence=65534 (fresh) successful=[1218582716,1218582986] us; Same source dataset GM=923456fffe7895b8; sequence continues. TX sequence=65535 (fresh) successful=[1220092768,1220093035] us; First changed-dataset Announce must release standby before 1226092764 us, strictly before original expiry=1242582716 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1226092764 us; first/last activity=1220093547/1220094125 us. TX sequence=0 (fresh) successful=[1221352713,1221352979] us; Bounded recovery: fresh Announce+two-step+matching Delay before 1251602979 us; first/last activity=1245363406/1245363887 us. Changed grandmaster qualified only after its own second fresh Announce and held standby for its own lifetime. 
Cleanup: injections stopped; waiting through monotonic 1245602979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1246364003/1251403695 us. cleanup healthy=1. grandmaster change: PASS with healthy Announce/two-step/Delay after-control. 
self-grandmaster reflection: synthetic test candidate source=923456fffe7895cb/1 GM=923456fffe7895cb; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=65533 (fresh) successful=[1256883814,1256884084] us; TX sequence=65534 (fresh) successful=[1258142712,1258142994] us; Two strictly better self-GM Announces preserved idle healthy service. Same source dataset GM=923456fffe7895cb; sequence continues. TX sequence=65535 (fresh) successful=[1259402779,1259403045] us; TX sequence=0 (fresh) successful=[1260662716,1260662985] us; Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=1 (fresh) successful=[1262172757,1262173024] us; First changed-dataset Announce must release standby before 1268172756 us, strictly before original expiry=1284662716 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1268172756 us; first/last activity=1262173447/1262174045 us. TX sequence=2 (fresh) successful=[1263432713,1263432979] us; Self-GM update released a qualified source; repeated reflection did not requalify it. 
Cleanup: injections stopped; waiting through monotonic 1287682979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1288312491/1292383687 us. cleanup healthy=1. self-grandmaster reflection: PASS with healthy Announce/two-step/Delay after-control. Both independent dataset/reflection scenarios passed; no full BMCA or clock-discipline claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 48. PTP L2 multiple better masters

Verify continued standby across overlapping candidate lifetimes in both best/worse expiry orders, then bounded healthy recovery. (Requires ranked selection, at least two candidate slots and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
best / early expiry: synthetic test candidate source=923456fffe789521/1 GM=923456fffe789520; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
worse / late expiry: synthetic test candidate source=923456fffe789520/1 GM=923456fffe789521; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1299093784,1299094050] us; TX sequence=65534 (fresh) successful=[1300345332,1300345602] us; TX sequence=65533 (fresh) successful=[1301852712,1301852982] us; TX sequence=65534 (fresh) successful=[1303112716,1303112983] us; TX sequence=65535 (fresh) successful=[1303113012,1303113277] us; TX sequence=65535 (fresh) successful=[1315122732,1315123023] us; Independent expiry bounds: early candidate latest=1327363277 us; post-expiry checkpoint=1328613277 us; remaining candidate earliest=1339122732 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1345373023 us; first/last activity=1339133469/1339133928 us. 
Cleanup: injections stopped; waiting through monotonic 1339373023 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1340137535/1345184236 us. cleanup healthy=1. Best expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. 
worse / early expiry: synthetic test candidate source=923456fffe78955a/1 GM=923456fffe78955a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
best / late expiry: synthetic test candidate source=923456fffe789559/1 GM=923456fffe789559; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1350663812,1350664077] us; TX sequence=65534 (fresh) successful=[1351922712,1351922979] us; TX sequence=65533 (fresh) successful=[1353432712,1353432979] us; TX sequence=65534 (fresh) successful=[1354692716,1354692982] us; TX sequence=65535 (fresh) successful=[1354693021,1354693285] us; TX sequence=65535 (fresh) successful=[1366702721,1366702987] us; Independent expiry bounds: early candidate latest=1378943285 us; post-expiry checkpoint=1380193285 us; remaining candidate earliest=1390702721 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1396952987 us; first/last activity=1390713466/1390713925 us. 
Cleanup: injections stopped; waiting through monotonic 1390952987 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1391713769/1396763493 us. cleanup healthy=1. Worse expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. Both overlapping expiry orders passed; on-wire availability only, not DUT table occupancy, selected-winner identity or PTP-derived holdover. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 49. PTP L2 interval-sensitive expiry

Verify negative and long foreign Announce lifetimes and unsupported-interval handling under the DUT's ranked or legacy policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Interval policy: ranked lifetime=max(foreign timeout, 3*advertised interval); supported logInterval=-7..4, negative fractions rounded up to microseconds. Unsupported ranked intervals must neither qualify nor refresh a source. Legacy accepts all Announce interval bytes and uses the fixed timeout. Recovery budget=6000000 us; no synchronization-accuracy claim. 
minimum negative interval: synthetic test candidate source=923456fffe7896f3/1 GM=923456fffe7896f3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-7 actual refresh=7813 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-7 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1403513776,1403514046] us; TX sequence=101 (fresh) successful=[1404772716,1404772982] us; No service before 1414772716 us; fresh recovery required before 1421022982 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1421022982 us; first/last activity=1414773511/1415783485 us. 
Cleanup: injections stopped; waiting through monotonic 1415022982 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1416783341/1420824057 us. cleanup healthy=1. minimum negative interval: PASS with healthy Announce/two-step/Delay after-control. 
negative half-second interval: synthetic test candidate source=923456fffe78962d/1 GM=923456fffe78962d; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-1 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1426303700,1426303964] us; TX sequence=101 (fresh) successful=[1427562712,1427562978] us; No service before 1437562712 us; fresh recovery required before 1443812978 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1443812978 us; first/last activity=1437573434/1437573899 us. 
Cleanup: injections stopped; waiting through monotonic 1437812978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1438574024/1443613699 us. cleanup healthy=1. negative half-second interval: PASS with healthy Announce/two-step/Delay after-control. 
long sixteen-second interval: synthetic test candidate source=923456fffe789619/1 GM=923456fffe789619; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=4 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1449093732,1449094007] us; TX sequence=101 (fresh) successful=[1450352713,1450352979] us; No service before 1498352713 us; fresh recovery required before 1504602979 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1504602979 us; first/last activity=1498363215/1498363799 us. 
Cleanup: injections stopped; waiting through monotonic 1498602979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1499369148/1504423491 us. cleanup healthy=1. long sixteen-second interval: PASS with healthy Announce/two-step/Delay after-control. 
below supported interval range: synthetic test candidate source=923456fffe789782/1 GM=923456fffe789782; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-8 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1509893756,1509894026] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1514652712,1514652978] us; TX sequence=102 (fresh) successful=[1519412713,1519412979] us; TX sequence=103 (fresh) successful=[1520672712,1520672979] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1552682721,1552682987] us; Fresh unsupported update must not shorten/extend original expiry=1568672712 us; no-refresh recovery deadline=1574922979 us. No service before 1568672712 us; fresh recovery required before 1574922979 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1574922979 us; first/last activity=1568673129/1569688085 us. 
Cleanup: injections stopped; waiting through monotonic 1600932987 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1601874474/1606923672 us. cleanup healthy=1. below supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
above supported interval range: synthetic test candidate source=923456fffe78971f/1 GM=923456fffe78971f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=5 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1612383786,1612384060] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1617142720,1617142991] us; TX sequence=102 (fresh) successful=[1621902716,1621902982] us; TX sequence=103 (fresh) successful=[1623162712,1623162979] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1655172728,1655172999] us; Fresh unsupported update must not shorten/extend original expiry=1671162712 us; no-refresh recovery deadline=1677412979 us. No service before 1671162712 us; fresh recovery required before 1677412979 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1677412979 us; first/last activity=1671163526/1672173476 us. 
Cleanup: injections stopped; waiting through monotonic 1703422999 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1704362849/1709413633 us. cleanup healthy=1. above supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
unspecified interval: synthetic test candidate source=923456fffe789894/1 GM=923456fffe789894; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=127 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1714893803,1714894073] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1719652713,1719652979] us; TX sequence=102 (fresh) successful=[1724412713,1724412979] us; TX sequence=103 (fresh) successful=[1725672712,1725672979] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1757682747,1757683019] us; Fresh unsupported update must not shorten/extend original expiry=1773672712 us; no-refresh recovery deadline=1779922979 us. No service before 1773672712 us; fresh recovery required before 1779922979 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1779922979 us; first/last activity=1773682783/1773683444 us. 
Cleanup: injections stopped; waiting through monotonic 1805933019 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1806872342/1811923947 us. cleanup healthy=1. unspecified interval: PASS with healthy Announce/two-step/Delay after-control. 
minimum signed-byte interval: synthetic test candidate source=923456fffe789863/1 GM=923456fffe789863; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-128 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1817403883,1817404155] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1822162712,1822162980] us; TX sequence=102 (fresh) successful=[1826922713,1826922981] us; TX sequence=103 (fresh) successful=[1828182712,1828182980] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1860192740,1860193011] us; Fresh unsupported update must not shorten/extend original expiry=1876182712 us; no-refresh recovery deadline=1882432980 us. No service before 1876182712 us; fresh recovery required before 1882432980 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1882432980 us; first/last activity=1876183214/1876183818 us. 
Cleanup: injections stopped; waiting through monotonic 1908443011 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1909359639/1914405340 us. cleanup healthy=1. minimum signed-byte interval: PASS with healthy Announce/two-step/Delay after-control. 
All seven interval scenarios passed for ranked two-fresh-Announce qualification. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 50. PTP L2 signed service messages

Verify that the DUT sends PTP service messages with valid authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=2679. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Signed periodic service exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 51. PTP L2 authenticated E2E exchange

Verify that the DUT completes an authenticated end-to-end PTP delay exchange.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=2681. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Authorized signed E2E exchange exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 52. PTP L2 tampered and malformed authentication

Verify that the DUT rejects PTP messages with tampered or malformed authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unknown-key-id: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-key-value: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-body: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-SPP: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). unsupported-indicators: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-type: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-length: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). truncated-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). duplicate-authentication-TLV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 53. PTP L2 mixed versus required authentication

Verify that the DUT enforces its configured PTP authentication policy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unsigned-v2.0-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). unsigned-v2.1-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 54. PTP L2 authentication before selection

Verify that the DUT authenticates PTP candidates before considering them for master selection.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Authenticated foreign-Announce acceptance/recovery positive control: 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe7899d2/1 GM=923456fffe7899d2; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1933223924,1933224194] us; TX sequence=65534 (fresh) successful=[1935232712,1935232978] us; TX sequence=65535 (fresh) successful=[1937252712,1937252979] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe78992f/1 GM=923456fffe78992f; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1937983670,1937983935] us; TX sequence=65534 (fresh) successful=[1940012712,1940012979] us; TX sequence=65535 (fresh) successful=[1942022712,1942022979] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe789924/1 GM=923456fffe789924; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1942743661,1942743928] us; TX sequence=65534 (fresh) successful=[1944752712,1944752980] us; TX sequence=65535 (fresh) successful=[1946762712,1946762979] us; TX sequence=0 (fresh) successful=[1948772712,1948772979] us; TX sequence=1 (fresh) successful=[1950782712,1950782979] us; TX sequence=2 (fresh) successful=[1952792712,1952792979] us; TX sequence=3 (fresh) successful=[1954802712,1954802979] us; TX sequence=4 (fresh) successful=[1956812712,1956812979] us; TX sequence=5 (fresh) successful=[1958822712,1958822979] us; TX sequence=6 (fresh) successful=[1960832712,1960832979] us; TX sequence=7 (fresh) successful=[1962842712,1962842979] us; TX sequence=8 (fresh) successful=[1964852712,1964852979] us; TX sequence=9 (fresh) successful=[1966862712,1966862978] us; 
Standby phase=4 start/deadline=1944752980/1967002980 us silence-after=1945002980 us sends=13 last-TX/activity=1966862978/1944634216 us held=1; completed. TX sequence=10 (fresh) successful=[1967012795,1967013063] us; Expiry reference=[1967012795,1967013063] us no-early-before=1977012795 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1977032599/1981074310 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789976/1 GM=923456fffe789976; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1981793019,1981793291] us; TX sequence=65534 (fresh) successful=[1983802712,1983802980] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789940/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1988563634,1988563901] us; TX sequence=65534 (fresh) successful=[1990572712,1990572980] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe789952/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1995333685,1995333952] us; TX sequence=65534 (fresh) successful=[1997342712,1997342980] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=2007342712 us. TX sequence=65535 (fresh) successful=[1998602780,1998603048] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 2008853048 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2009137106/2013693133 us. cleanup healthy=1. unknown-key-id better Announce 1/2: continuous signed service=1; candidate rank=-1. unknown-key-id better Announce 2/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 1/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 2/2: continuous signed service=1; candidate rank=-1. Rejected authentication cannot qualify/suppress the master; both legacy first-Announce and ranked two-fresh-Announce triggers exercised. 
Cleanup: injections stopped; waiting through monotonic 2034182906 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2034812670/2039832727 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 55. PTP L2 optional unsigned service

Verify enabled, optional keyless PTP uses unsigned v2.0 Announce, Sync, Follow_Up and Delay_Resp with base lengths, legacy controls, valid UTC metadata and hardware-timestamped exchanges. (Not applicable to signed service.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 56. PTP L2 optional unsigned signed-input rejection

Verify that signed-looking and tampered Delay_Req and better Announce packets cannot elicit responses or suppress healthy unsigned service. (Requires optional unsigned DUT, isolated link, negative-test and foreign-master opt-ins; no operator action.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 57. PTP L2 unsigned Announce authentication policy

Verify that keyed mixed or required PTP authentication accepts or rejects unsigned better Announce messages with signed controls. (Requires isolated link and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
unsigned authentication policy: synthetic test candidate source=923456fffe789aef/1 GM=923456fffe789aef; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2050053743,2050053765] us; TX sequence=65534 (fresh) successful=[2051312721,2051312740] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2067562740 us; first/last activity=2061323282/2061323847 us. 
Cleanup: injections stopped; waiting through monotonic 2061562740 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2062324246/2067373956 us. cleanup healthy=1. Unsigned v2.0 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
unsigned authentication policy: synthetic test candidate source=923456fffe789ada/1 GM=923456fffe789ada; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2072843614,2072843633] us; TX sequence=65534 (fresh) successful=[2074102721,2074102740] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2090352740 us; first/last activity=2084112904/2084113509 us. 
Cleanup: injections stopped; waiting through monotonic 2084352740 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2085113902/2090163590 us. cleanup healthy=1. Unsigned v2.1 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 58. PTP L2 invalid authentication cannot refresh standby

Verify that invalid signed updates cannot extend a qualified foreign candidate's original lifetime. (Requires isolated link, negative-test and foreign-master opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
signed live candidate: synthetic test candidate source=923456fffe789a35/1 GM=923456fffe789a35; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2096893774,2096894045] us; TX sequence=65534 (fresh) successful=[2098152712,2098152984] us; tampered-ICV same-source fresh-sequence=65535 TX=[2105912874,2105912895] us; unknown-key-id same-source fresh-sequence=0 TX=[2105913066,2105913084] us; Original expiry reference=[2098152712,2098152984] us; recovery deadline=2114402984 us; earliest possible invalid-update expiry=2115912874 us. Bounded recovery: fresh Announce+two-step+matching Delay before 2114402984 us; first/last activity=2108163434/2108163895 us. Original candidate expired despite invalid same-source updates; signed post-control passed. 
Cleanup: injections stopped; waiting through monotonic 2116163084 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2116211400/2120254120 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 59. PTP L2 bounded foreign-master capacity

Exercise configured capacity, qualified-candidate protection and stronger unqualified replacement. Internal table occupancy requires server-side instrumentation. (Requires ranked selection and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
capacity qualified candidate: synthetic test candidate source=923456fffe789a67/1 GM=923456fffe789a67; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a66/1 GM=923456fffe789a66; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a65/1 GM=923456fffe789a65; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a64/1 GM=923456fffe789a64; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a7b/1 GM=923456fffe789a7b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a7a/1 GM=923456fffe789a7a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a79/1 GM=923456fffe789a79; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a78/1 GM=923456fffe789a78; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
single stronger newcomer: synthetic test candidate source=923456fffe789a72/1 GM=923456fffe789a72; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2129762830,2129763099] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2182504053 us; first/last activity=2176262790/2177273619 us. All 8 candidate sources were qualified; one stronger newcomer was sent once; the weakest qualified source held standby after the others were released. 
Cleanup: injections stopped; waiting through monotonic 2178015019 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2178273462/2182314155 us. cleanup healthy=1. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789be6/1 GM=923456fffe789be6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789be5/1 GM=923456fffe789be5; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789be4/1 GM=923456fffe789be4; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bfb/1 GM=923456fffe789bfb; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bfa/1 GM=923456fffe789bfa; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bf9/1 GM=923456fffe789bf9; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bf8/1 GM=923456fffe789bf8; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bff/1 GM=923456fffe789bff; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
stronger unqualified replacement: synthetic test candidate source=923456fffe789bfc/1 GM=923456fffe789bfc; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2189052851,2189053121] us; TX sequence=65534 (fresh) successful=[2190303302,2190303571] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2244553571 us; first/last activity=2238312823/2239327616 us. A stronger newcomer qualified after the full unqualified fill and expired normally. These are bounded on-wire consequences, not direct occupancy or eviction instrumentation. 
Cleanup: injections stopped; waiting through monotonic 2238553571 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2240313595/2244378179 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 60. PTP L2 domain isolation

Send wrong-domain Announce, Sync and Delay_Req; verify no response or selection effect, with healthy in-domain controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Wrong-domain Announce/Sync/Delay_Req isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
Cleanup: injections stopped; waiting through monotonic 2256604246 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2257455205/2262493541 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 61. PTP L2 message interval conformance

Measure Announce/Sync mean rate and jitter against advertised intervals and check Delay_Resp minimum Delay_Req interval.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Cadence tolerances: mean +/-20%; each interval +/-50% +20 ms; &gt;=4 samples, consecutive sequences. Announce=9 max jitter=11975 us; Sync=20 max jitter=6012 us. Delay_Resp logMinDelayReqInterval checked (DUT 0x7f=unspecified); three rate-respecting controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 62. PTP L2 unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Management/Signaling/Pdelay_Req E2E isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 63. PTP L3 UDP IPv4 with bounded NTP load

Verify IPv4 PTP multicast exchanges during bounded IPv4 NTP traffic.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
Unloaded PTP L3 UDP baseline (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets; after the socket baseline, this test captures the UDP PTP frames at the tester EMAC instead.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Hardware-timestamp E2E over L3 UDP: the tester EMAC hardware-timestamps the selected master's UDP Sync on receipt (t2) and sends raw-frame UDP Delay_Req messages with hardware TX timestamps (t3); the master supplies t1 (Follow_Up) and t4 (Delay_Resp). The test checks path-delay consistency and the master's Sync timeline against the tester's hardware RX timeline; this cannot attest the master's timestamp source.
IPv4 hardware timestamps: Pass; EMAC-captured selected packets=32; Sync=8 (tester hardware RX timestamped=8); Sync on wrong port=0; raw Delay_Req=8 (tester hardware TX timestamped=8); matched Delay_Resp=8; response timeouts=0; invalid exchanges=0; RX queue drops=0; samples=8/8.
IPv4 mean path delay (symmetric-path assumption, rate-corrected): median=46.791 us; interquartile spread=0.077 us; min=46.407 us; max=46.912 us; tester PHC rate offset from master=-34.669 ppm; max master Sync vs tester RX timeline deviation=0.873 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
IPv4 selected master: L3 UDP observer (EMAC capture); unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
The tester PHC is free-running (not disciplined), so no clock offset or accuracy is claimed; the rate difference is estimated from Sync timestamps. A software-timestamped master normally shows a negative, implausible, or tens-of-microseconds-wide path delay. Packet capture and an independent PPS/phase reference are still required for accuracy claims.

Operator phase evidence:
No assisted phase requested.
</pre>

### 65. PTP L3 UDP IPv4 Announce and master identity

Verify the selected IPv4 multicast master advertises a valid PTP Announce and clock identity.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=1; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 66. PTP L3 UDP IPv4 two-step Sync / Follow_Up

Match an IPv4 multicast two-step Sync and Follow_Up from the selected master.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=5; Announce=1; matched Sync/Follow_Up=1; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 67. PTP L3 UDP IPv4 E2E Delay_Req / Delay_Resp

Send an IPv4 multicast Delay_Req and match the selected master's response to its requester and sequence.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 68. PTP L3 UDP IPv4 time properties and clock quality

Validate and report the selected IPv4 master's advertised time properties and clock quality.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=3; Announce=1; matched Sync/Follow_Up=0; Delay_Req=0; matched Delay_Resp=0; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 69. PTP L3 UDP IPv4 sustained exchange integrity

Observe a bounded IPv4 multicast stream and repeated matched E2E exchanges without claiming clock accuracy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
No assisted phase requested.
</pre>

### 70. PTP L3 UDP IPv4 invalid Delay_Req rejection

Test malformed or wrong-domain IPv4 requests with healthy before/after controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.402 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

Operator phase evidence:
No assisted phase requested.
</pre>

### 73. IPv4 PTP L3 UDP and IPv6 NTP time consistency

Compare IPv4 PTP TAI with IPv6 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.589 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

Operator phase evidence:
No assisted phase requested.
</pre>

### 74. IPv4 PTP L3 UDP unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
IPv6: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv6 mean path delay (symmetric-path assumption, rate-corrected): median=48.260 us; interquartile spread=0.191 us; min=48.002 us; max=48.373 us; tester PHC rate offset from master=-34.667 ppm; max master Sync vs tester RX timeline deviation=0.396 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
Unloaded PTP L3 UDP baseline (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.318 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.299 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
Holdover at 3.999 s: stratum=1; dispersion=61/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=74/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=441/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=835/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1228/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1621/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2014/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2604324.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2604324.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=2788323.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2788323.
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
Holdover at 122.999 s: stratum=1; dispersion=1617/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2010/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2810984.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2810984.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=2994984.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2994984.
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
Injection phase: operator acknowledged; token=4; monotonic_ms=6785922.
Restoration phase requested: In the DUT WebUI, enable only NTP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=5; monotonic_ms=6800137.
</pre>

### 92. PTP L2 standby with NTP holdover under load

With a qualified foreign master holding PTP in standby, the tester disconnects GNSS UART and PPS, confirms NTP holdover from rising root dispersion at stratum 1, verifies bounded IPv4/IPv6 NTP load, then restores and confirms NTP requalification. Requires NTP holdover of at least 40 seconds.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.033/46.430/46.755/0.192; raw local-minus-master arbitrary us min/mean/max=-1798376480791073.500/-1798376480790757.800/-1798376480790442.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789cb4/1 GM=923456fffe789cb4; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3168553819,3168554092] us; TX sequence=65534 (fresh) successful=[3169812712,3169812981] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=13 last sequence=9 last TX=[3176622710,3176622980] us; standby violations=0 first=0 us protocol-fault=0; completed. 
NTP holdover load completed: fresh Announce sends=52 last sequence=48 last TX=[3196912711,3196912983] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=95 (fresh) successful=[3221042714,3221042981] us; Bounded recovery: fresh Announce+two-step+matching Delay before 3237292981 us; first/last activity=3231053097/3231053772 us. Tester removed GNSS UART and PPS, confirmed NTP holdover on the wire (stratum 1, LI 0, rising root dispersion after the PPS-loss timeout) and NTP requalification after restoration; the concurrent NTP worker reports IPv4/IPv6 response and authentication evidence. PTP remained in standby through restoration, then recovered after candidate expiry. No internal holdover-state or external time-accuracy claim is inferred from packets. 
Cleanup: injections stopped; waiting through monotonic 3231292981 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3232054025/3237093843 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[3176707711,3197237710]; PTP collection=[3176712712,3197232717]; actual overlap=20520005 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=3171382.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3171382.
Injection NTP check (IPv4): NTP holdover confirmed; replies=11; holdover samples=3; dispersion increases=2; last stratum=1 LI=0 root dispersion=80/65536 s; monotonic_ms=3176703.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=3197262.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3197262.
Restoration NTP check (IPv4): NTP requalified after fixture restoration; replies=8; holdover samples=0; dispersion increases=0; last stratum=1 LI=0 root dispersion=2/65536 s; monotonic_ms=3201003.

</pre>

### 93. PTP L2 candidate expiry while timing is unqualified

While a qualified foreign master holds standby, the tester disconnects GNSS UART, keeps refreshing through the DUT withdrawal limit, lets the candidate expire silently, then restores GNSS and verifies bounded recovery. Also releases an earlier unresolved timing fixture.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789c04/1 GM=923456fffe789c04; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3243843765,3243844037] us; TX sequence=65534 (fresh) successful=[3245102712,3245102980] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue through the DUT withdrawal limit after the fixture fault; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3246612739,3246613008] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture fault held through the DUT withdrawal limit: fresh Announce sends=10 last sequence=6 last TX=[3250262711,3250262978] us; standby violations=0 first=0 us protocol-fault=0; completed. Foreign refresh stopped while GNSS UART remains disconnected after the DUT withdrawal limit; last TX=[3250262711,3250262978] us; expiry observation ends=3260762978 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3350772764 us; first/last activity=3260938502/3261303432 us. Candidate expiry while unqualified: silence=1; bounded post-restoration recovery=1. Fixture mode: GNSS qualification loss is inferred from the DUT withdrawal limit, requalification time is not observable while PTP is silent, so recovery is bounded by the configured recovery limit; the absence of a worker/generation reset is not independently verified; wire behavior alone cannot prove internal table removal. 
Cleanup: injections stopped; waiting through monotonic 3260512978 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3261943698/3266994265 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3246672.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3260772.

</pre>

### 94. PTP L2 GNSS loss and recovery

Verify DUT recovery after the tester disconnects and restores GNSS UART data; PPS stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.014/46.406/46.735/0.204; raw local-minus-master arbitrary us min/mean/max=-1798376480795515.800/-1798376480795182.200/-1798376480794848.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=9 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.034/46.491/46.815/0.209; raw local-minus-master arbitrary us min/mean/max=-1798376480796803.800/-1798376480796488.200/-1798376480796172.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3289474.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3305232.

</pre>

### 95. PTP L2 PPS loss and recovery

Verify DUT recovery after the tester disconnects and restores PPS; GNSS UART stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=45.953/46.399/46.715/0.216; raw local-minus-master arbitrary us min/mean/max=-1798376480797575.500/-1798376480797260.000/-1798376480796944.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. PPS-only loss permits configured PTP L2 holdover=180 s after the 3.5 s PPS-loss timeout. fault=10 fixture GPIO switched; withdrawal-bound=183500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.194/46.504/46.794/0.152; raw local-minus-master arbitrary us min/mean/max=-1798376480805207.000/-1798376480804891.200/-1798376480804575.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=3348573.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=3544332.

</pre>

### 96. PTP L2 server link loss and recovery

Verify DUT recovery after the tester disconnects and restores the server-side Ethernet path; the tester link stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.114/46.478/46.895/0.237; raw local-minus-master arbitrary us min/mean/max=-1798376480805977.800/-1798376480805662.000/-1798376480805346.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=11 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.074/46.444/46.834/0.252; raw local-minus-master arbitrary us min/mean/max=-1798376480807488.500/-1798376480807172.500/-1798376480806856.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=3589453.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=3605212.

</pre>

### 97. PTP L2 power-cycle recovery

Verify PTP service recovery after the tester interrupts and restores carrier-fed DUT power; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.054/46.524/46.775/0.164; raw local-minus-master arbitrary us min/mean/max=-1798376480808260.500/-1798376480807944.800/-1798376480807629.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. Restart is by carrier-fed DUT power interruption, not an OTA update. fault=12 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.193/46.559/46.914/0.215; raw local-minus-master arbitrary us min/mean/max=-1798376480810656.000/-1798376480810340.200/-1798376480810024.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=3654813.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=3670572.

</pre>

### 98. PTP L2 PPS recovery while standing by

Verify standby across tester-controlled PPS loss and restoration while a better candidate remains active.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789fc0/1 GM=923456fffe789fc0; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3729853749,3729854020] us; TX sequence=65534 (fresh) successful=[3731112713,3731112980] us; Scope: controlled PPS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3732622736,3732623003] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3748232710,3748232978] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3748232710,3748232978] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3768502711,3768502978] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3768542797,3768543065] us; Foreign refresh stopped: no service before 3778542797 us; full-service recovery deadline=3784793065 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3784793065 us; first/last activity=3778553498/3778553985 us. PPS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3778793065 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3779553905/3784603604 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=3732682.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=3748502.

</pre>

### 99. PTP L2 server link recovery while standing by

Verify standby across tester-controlled server-link loss and restoration while fresh candidates continue during ranked startup listening.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789f4b/1 GM=923456fffe789f4b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3791343736,3791344007] us; TX sequence=65534 (fresh) successful=[3792602712,3792602980] us; Scope: controlled server link loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3794112725,3794112994] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3809722711,3809722978] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3809722711,3809722978] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3829992710,3829992977] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3830032780,3830033048] us; Foreign refresh stopped: no service before 3840032780 us; full-service recovery deadline=3846283048 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3846283048 us; first/last activity=3840043585/3840044077 us. server link standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3840283048 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3841046971/3846097642 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=3794172.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=3809992.

</pre>

### 100. PTP L2 power-cycle recovery while standing by

Verify standby across a tester-controlled DUT power interruption and restoration while fresh candidates continue during ranked startup listening; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7880fe/1 GM=923456fffe7880fe; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3852853741,3852854013] us; TX sequence=65534 (fresh) successful=[3854104785,3854105055] us; Scope: controlled restart loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. Restart is by carrier-fed DUT power interruption, not an OTA update. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3855612725,3855612993] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3871222711,3871222979] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3871222711,3871222979] us; standby violations=0 first=0 us protocol-fault=0; completed. Post-restoration foreign refresh spans the 90000 ms recovery limit so DUT boot and GNSS/PPS requalification occur while the better candidate remains active. 
Post-restoration standby completed: fresh Announce sends=206 last sequence=202 last TX=[3961182710,3961182978] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=203 (fresh) successful=[3961502785,3961503053] us; Foreign refresh stopped: no service before 3971502785 us; full-service recovery deadline=3977753053 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3977753053 us; first/last activity=3971513200/3971513850 us. restart standby interaction complete: post-restoration hold=90000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3971753053 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3972515139/3977563855 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=3855672.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=3871492.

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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP L2 baseline: fresh Announce, two-step Sync and valid Delay_Resp. Re-enable is verified on the wire, not timed from the WebUI action. PTP L2 disabled phase (4.750 s after processing allowance): no service observed, including after fresh Delay_Req probes. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=6870397473/6875483375 us. 
Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only PTP L2 and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=6; monotonic_ms=6849947.
Restoration phase requested: In the DUT WebUI, enable only PTP L2 and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=7; monotonic_ms=6870052.

</pre>

### 103. PTP L2 service recovery while standing by

Verify standby through tester-controlled GNSS UART loss/restoration and healthy service after candidate expiry. (Requires ranked selection, foreign-master and assisted-test opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
PTP L2 service restored and independently checked. MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7881f0/1 GM=923456fffe7881f0; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[4113023743,4113024015] us; TX sequence=65534 (fresh) successful=[4114275893,4114276161] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[4115782736,4115783003] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[4131402711,4131402978] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[4131402711,4131402978] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=71 last sequence=67 last TX=[4151152711,4151152978] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=68 (fresh) successful=[4151672783,4151673051] us; Foreign refresh stopped: no service before 4161672783 us; full-service recovery deadline=4167923051 us. Bounded recovery: fresh Announce+two-step+matching Delay before 4167923051 us; first/last activity=4161683246/4161683818 us. GNSS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 4161923051 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=4162689175/4167733782 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4115842.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4131632.

</pre>

### 104. PTP L2 extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=17de752993db09ba91547c51c56f802a52cc67f60d31a1b936cda909b4efe61e; provenance=public-source-contract-v4-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.020/181.900 s; longest gap=1.020 s ending at 83.462 s; allowed gap=1.770 s; continuity result: served until expiry. 
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=4169714.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4169714.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=4365472.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4365472.

</pre>

### 105. PTP L3 UDP IPv4 GNSS loss and recovery

Verify IPv4 service withdrawal and recovery after tester-controlled GNSS UART loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4411453.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4428472.

</pre>

### 106. PTP L3 UDP IPv4 PPS loss and recovery

Disconnect PPS while GNSS UART remains connected; allow the configured PTP L3 UDP holdover, then verify IPv4 service withdrawal and recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=4472212.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=4667722.

</pre>

### 107. PTP L3 UDP IPv4 server link recovery

Verify IPv4 service withdrawal and recovery after tester-controlled server-link loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4712343.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4729362.

</pre>

### 108. PTP L3 UDP IPv4 power-cycle recovery

Verify IPv4 service withdrawal and recovery after tester-controlled DUT power interruption/restoration; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Restart is by carrier-fed DUT power interruption, not an OTA update.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=4779023.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=4796042.

</pre>

### 109. IPv4 PTP L3 UDP multicast group membership

Cycle only the DUT Ethernet path, capture startup IGMP membership reports, send general queries and validate reports for 224.0.1.129.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
DUT PTP service packets after withdrawal bound=0; bound=5000 ms; additional silence observation=12000 ms.
Raw DUT MAC 12:34:56:78:90:cd IPv4 membership: startup reports=1; general-query responses (1 s max-response, 2 s capture)=1. Only valid IGMP/MLD checksummed PTP-group reports from DUT MAC count, not tester/other groups.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4851093.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4868102.

</pre>

### 110. IPv4 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.999/182.036 s; longest gap=1.020 s ending at 84.018 s; allowed gap=1.520 s; continuity result: served until expiry. IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=4885993.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4885993.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=5081502.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5081502.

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
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=5127443.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5144462.

</pre>

### 112. PTP L3 UDP IPv6 PPS loss and recovery

Disconnect PPS while GNSS UART remains connected; allow the configured PTP L3 UDP holdover, then verify IPv6 service withdrawal and recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=5188232.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=5383752.

</pre>

### 113. PTP L3 UDP IPv6 server link recovery

Verify IPv6 service withdrawal and recovery after tester-controlled server-link loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=122; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=5429302.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=5446322.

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
IPv6: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=5495903.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=5512922.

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
Raw DUT MAC 12:34:56:78:90:cd IPv6 membership: startup reports=2; general-query responses (1 s max-response, 2 s capture)=1. Only valid IGMP/MLD checksummed PTP-group reports from DUT MAC count, not tester/other groups.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=5568063.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=5585072.

</pre>

### 116. IPv6 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.999/182.016 s; longest gap=1.020 s ending at 88.018 s; allowed gap=1.520 s; continuity result: served until expiry. IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=5603273.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=5603273.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=5798782.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5798782.

</pre>

### 117. PTP L3 UDP disable and re-enable (assisted)

Use the DUT WebUI to disable PTP L3 UDP, verify withdrawal on configured IP families, then re-enable it and verify recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=8; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=8; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 after disable: selected-domain multicast datagrams=0 during 12000 ms with a fresh Delay_Req.
IPv6 after disable: selected-domain multicast datagrams=0 during 12000 ms with a fresh Delay_Req.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=2; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=2; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only PTP L3 UDP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=8; monotonic_ms=6911977.
Restoration phase requested: In the DUT WebUI, enable only PTP L3 UDP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=9; monotonic_ms=6934347.

</pre>
