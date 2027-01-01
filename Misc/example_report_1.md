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

ESP32TimeServerTester v2.2.2

Built: 2027-01-01 11:20:39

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

DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.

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
2027-01-01 20:41:52.089595257 (UTC)</pre>

### 4. IPv4 NTPv4 Standard

Verify standard NTPv4 service over IPv4; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:41:52.189023524 (UTC)</pre>

### 5. IPv4 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv4, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:41:52.289045059 (UTC)</pre>

### 6. IPv4 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:41:52.389431900 (UTC)</pre>

### 7. IPv4 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv4.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:41:52.489379835 (UTC)</pre>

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
2027-01-01 20:42:02.657249784 (UTC)</pre>

### 12. IPv4 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17213476968085184215/17213476971308071693. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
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
2027-01-01 20:42:27.430638541 (UTC)</pre>

### 17. IPv6 NTPv4 Standard

Verify standard NTPv4 service over IPv6; under required NTP authentication, verify that unsigned NTPv4 is rejected using authenticated before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:42:27.530267437 (UTC)</pre>

### 18. IPv6 NTPv4 Interleaved

Verify interleaved NTPv4 exchanges over IPv6, using authenticated requests and verified responses when NTP authentication is required.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:42:27.630291444 (UTC)</pre>

### 19. IPv6 NTPv4 Symmetric-key standard

Verify that the DUT accepts authenticated standard NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:42:27.730390121 (UTC)</pre>

### 20. IPv6 NTPv4 Symmetric-key interleaved

Verify that the DUT accepts authenticated interleaved NTP version 4 requests over IPv6.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
2027-01-01 20:42:27.830392439 (UTC)</pre>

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
2027-01-01 20:42:38.018048004 (UTC)</pre>

### 25. IPv6 NTP server state fields

With GNSS locked, check LI=0, stratum=1, primary-clock reference ID, root delay/dispersion <=10 ms, precision -40..-1 and reference age <=120 s.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
LI=0; stratum=1; precision byte=232; root delay=0/65536 s; dispersion=2/65536 s; reference ID=47505300; reference/transmit=17213477122703792492/17213477123183551618. Limits: &#124;root delay&#124; and dispersion &lt;=10 ms, precision -40..-1, reference age 0..120 s.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.074/48.046/76.690/6.940; raw local-minus-master arbitrary us min/mean/max=-1798835685639558.200/-1798835685639246.500/-1798835685638931.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=45.833/46.418/46.955/0.274; raw local-minus-master arbitrary us min/mean/max=-1798835685640325.000/-1798835685640011.200/-1798835685639697.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[557957721,578477719]; PTP collection=[557962725,578472737]; actual overlap=20510012 us; uncovered collection=0 us.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.074/46.411/46.955/0.251; raw local-minus-master arbitrary us min/mean/max=-1798835685641091.000/-1798835685640777.500/-1798835685640464.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe7890ee/1 GM=923456fffe7890ee; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[606933847,606934114] us; TX sequence=65534 (fresh) successful=[608942734,608943104] us; TX sequence=65535 (fresh) successful=[610952724,610953008] us; TX sequence=0 (fresh) successful=[612968432,612968711] us; TX sequence=1 (fresh) successful=[614982725,614983118] us; TX sequence=2 (fresh) successful=[617012722,617013005] us; TX sequence=3 (fresh) successful=[619022722,619022992] us; TX sequence=4 (fresh) successful=[621052724,621053016] us; TX sequence=5 (fresh) successful=[623068501,623068784] us; TX sequence=6 (fresh) successful=[625082725,625082997] us; TX sequence=7 (fresh) successful=[627112724,627112996] us; TX sequence=8 (fresh) successful=[629142724,629142996] us; TX sequence=9 (fresh) successful=[630972741,630973016] us; Bounded recovery: fresh Announce+two-step+matching Delay before 647223016 us; first/last activity=640983523/640984009 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. This does not claim NTP holdover or negative-key enforcement under load. 
Cleanup: injections stopped; waiting through monotonic 641223016 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=641984933/647063378 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[610457720,630977720]; PTP collection=[610462724,630972734]; actual overlap=20510010 us; uncovered collection=0 us.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.254/46.559/46.995/0.220; raw local-minus-master arbitrary us min/mean/max=-1798835685643482.800/-1798835685643151.800/-1798835685642820.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
NTP-loaded standby: synthetic test candidate source=923456fffe789019/1 GM=923456fffe789019; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[675883835,675884106] us; TX sequence=65534 (fresh) successful=[677892741,677893088] us; TX sequence=65535 (fresh) successful=[679902728,679903020] us; TX sequence=0 (fresh) successful=[681932725,681933012] us; TX sequence=1 (fresh) successful=[683962728,683963105] us; TX sequence=2 (fresh) successful=[685992728,685993000] us; TX sequence=3 (fresh) successful=[688002724,688003000] us; TX sequence=4 (fresh) successful=[690032726,690033088] us; TX sequence=5 (fresh) successful=[692062724,692063003] us; TX sequence=6 (fresh) successful=[694092724,694092998] us; TX sequence=7 (fresh) successful=[696118437,696118738] us; TX sequence=8 (fresh) successful=[698132725,698133007] us; TX sequence=9 (fresh) successful=[699922758,699923024] us; Bounded recovery: fresh Announce+two-step+matching Delay before 716173024 us; first/last activity=709932896/709933514 us. A refreshed better candidate held PTP in standby for the complete bounded NTP load; PTP recovered after expiry. Concurrent negative NTP key-policy evidence is reported separately by the load worker; no holdover is claimed. 
Cleanup: injections stopped; waiting through monotonic 710173024 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=710933860/716013381 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[679407721,699927720]; PTP collection=[679412724,699922753]; actual overlap=20510029 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
Concurrent NTP key-policy probes: interval=[679527729,685569043] us; required policy=0; overall=pass. Additional probes/controls are concurrent with, and not counted in, the scheduled load rate; their complete interval must be inside the PTP standby/load window.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.150 ms; NTP RTT=0.688 ms. Sample 2: PTP-NTP=-0.121 ms; NTP RTT=0.527 ms. Sample 3: PTP-NTP=-0.122 ms; NTP RTT=0.642 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=0.838 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 33. PTP L2 and IPv6 NTP time consistency

Compare contemporaneous PTP L2 TAI and IPv6 NTP UTC using currentUtcOffset; maximum difference including sampling uncertainty is 100 ms. (Requires NTP and PTP L2 firmware.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Sample 1: PTP-NTP=-0.221 ms; NTP RTT=0.873 ms. Sample 2: PTP-NTP=-0.140 ms; NTP RTT=0.539 ms. Sample 3: PTP-NTP=-0.158 ms; NTP RTT=0.752 ms. PTP L2 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.094 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 34. PTP L2 Announce and master identity

Verify that the DUT advertises valid PTP master and identity information.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
L2 hardware E2E: 4 matched samples; tester Sync RX/Delay_Req TX=hardware; master t1/t4 supplied on wire; symmetric-path median=46.334 us, interquartile spread=0.179 us, PHC/master rate offset=-34.604 ppm, max master Sync vs tester RX timeline deviation=0.654 us (limits: 0..100 us, spread &lt;= 2 us, rate &lt;= 1000 ppm, timeline &lt;= 1000 us). Master hardware timestamp source cannot be independently verified from wire values; no synchronization-accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 36. PTP L2 two-step Sync / Follow_Up

Verify that the DUT sends valid two-step PTP synchronization exchanges.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 two-step Sync/Follow_Up seq=468, PTP v2.1; origin=1798836417.101501153; correction=0.000000 ns; RX=hardware. Functional pairing only; no precision or synchronization claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 37. PTP L2 E2E Delay_Req / Delay_Resp

Verify that the DUT completes end-to-end PTP delay measurements.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Matched HMAC-SHA256-128 verified L2 Delay_Req/Delay_Resp seq=2 with exact source/requester identity; master ingress=1798836419.113388010; correction=0.000000 ns; Sync RX=hardware; Delay_Req TX=hardware. Functional E2E exchange only; no clock servo or accuracy claim.
Operator phase evidence:
No assisted phase requested.
</pre>

### 38. PTP L2 time properties and clock quality

Verify that the DUT advertises valid time properties and clock-quality data.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
Single hardware-timestamp E2E sample, symmetric-path assumption: mean path delay=46.535 us; local PHC minus master's PTP/TAI timescale=-1798835685645977.800 us; corrections included at 1/65536 ns scale. Sync RX=hardware; Delay_Req TX=hardware; PHC is not disciplined by this tester; offset is not UTC-converted. Master timestamps are supplied on wire (hardware/software unknown). Not a nanosecond precision/accuracy claim; authentication=HMAC-SHA256-128 verified.
Operator phase evidence:
No assisted phase requested.
</pre>

### 40. PTP L2 sustained exchange integrity

Verify that PTP message exchanges remain valid over an extended observation period.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.174/46.491/46.915/0.204; raw local-minus-master arbitrary us min/mean/max=-1798835685646709.200/-1798835685646378.200/-1798835685646047.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 41. PTP L2 negative Delay_Req acceptance

Verify that the DUT handles invalid PTP Delay_Req fields safely. Note: signed-DUT coverage includes authenticated PTP-field mutations, but excludes version, TLV and Ethernet-framing cases. (Requires negative-test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). wrong-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); version:not-covered-by-authenticated-variant; minor-version:not-covered-by-authenticated-variant; unsupported-minor-version:not-covered-by-authenticated-variant; transportSpecific:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-domain:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-header:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); flags:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); control:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); short-PTP-header:not-covered-by-authenticated-variant; short-PTP-body:not-covered-by-authenticated-variant; messageLength:not-covered-by-authenticated-variant; oversized:not-covered-by-authenticated-variant; extra-TLV:not-covered-by-authenticated-variant; authentication-TLV-unsupported:not-covered-by-authenticated-variant; truncated-TLV:not-covered-by-authenticated-variant; odd-TLV:not-covered-by-authenticated-variant; overrunning-TLV:not-covered-by-authenticated-variant; zero-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); ones-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); zero-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); reserved-port:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); target-clock:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); nanoseconds:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); positive-correction:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); negative-correction:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); destination-filter:pass(minor=1 expected-response=0 before=1 response=0 response-ICV-verified=0 after=1); VLAN-filter:not-covered-by-authenticated-variant; legal-padding:not-covered-by-authenticated-variant; distinct-valid-port:pass(minor=1 expected-response=1 before=1 response=1 response-ICV-verified=1 after=1); Authenticated PTP-field probes were signed and self-verified before transmission; version, TLV/declared-length, VLAN and Ethernet-padding cases are not covered because they cannot retain a valid Immediate Authentication message. RX-drops=0. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 42. PTP L2 foreign-master policy and recovery

Verify that the DUT applies its foreign-master policy and recovers when the candidate is withdrawn. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe7891fb/1 GM=923456fffe7891fb; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[778983995,778984262] us; TX sequence=65534 (fresh) successful=[780992726,780992991] us; TX sequence=65535 (fresh) successful=[783022726,783023053] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe7891f0/1 GM=923456fffe7891f0; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[783743801,783744067] us; TX sequence=65534 (fresh) successful=[785752726,785753050] us; TX sequence=65535 (fresh) successful=[787772726,787772991] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe7891cd/1 GM=923456fffe7891cd; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[788503786,788504053] us; TX sequence=65534 (fresh) successful=[790512734,790513012] us; TX sequence=65535 (fresh) successful=[792542726,792542992] us; TX sequence=0 (fresh) successful=[794562726,794562991] us; TX sequence=1 (fresh) successful=[796592726,796593058] us; TX sequence=2 (fresh) successful=[798622726,798622991] us; TX sequence=3 (fresh) successful=[800652726,800652991] us; TX sequence=4 (fresh) successful=[802682726,802683025] us; TX sequence=5 (fresh) successful=[804712726,804712991] us; TX sequence=6 (fresh) successful=[806732727,806733037] us; TX sequence=7 (fresh) successful=[808742726,808742991] us; TX sequence=8 (fresh) successful=[810762726,810762992] us; 
Standby phase=4 start/deadline=790513012/812763012 us silence-after=790763012 us sends=12 last-TX/activity=810762992/790422827 us held=1; completed. TX sequence=9 (fresh) successful=[812772824,812773157] us; Expiry reference=[812772824,812773157] us no-early-before=822772824 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=822786096/826853375 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe78911f/1 GM=923456fffe78911f; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[827543104,827543370] us; TX sequence=65534 (fresh) successful=[829552725,829553061] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe789169/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[834313796,834314061] us; TX sequence=65534 (fresh) successful=[836322722,836322988] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe78917b/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[841083821,841084086] us; TX sequence=65534 (fresh) successful=[843092730,843093007] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=853092730 us. TX sequence=65535 (fresh) successful=[844352812,844353147] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 854603147 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=854925629/859433673 us. cleanup healthy=1. 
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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Ranking baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Order: priority1, class, accuracy, variance, priority2, grandmaster identity. Earlier fields tie; later fields oppose the deciding field wherever possible. Both directions are attempted; impossible directions are N/A, not tested passes. 
Ranking priority1 winning: synthetic test candidate source=923456fffe78915d/1 GM=fffffffffffffffe; priority=127/255 class=254 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[865713800,865714067] us; TX sequence=65534 (fresh) successful=[867722726,867722992] us; Expected=standby until candidate expiry; observed=1; silence-after=867972992 us; no-early-before=877722726 us; last-DUT-activity=867493523 us; completed. 
Cleanup: injections stopped; waiting through monotonic 877972992 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=878743229/883813381 us. cleanup healthy=1. Ranking priority1 winning: PASS with fresh healthy after-control. 
Ranking priority1 losing: synthetic test candidate source=923456fffe789287/1 GM=0000000000000001; priority=129/0 class=1 accuracy=0x20 variance=0; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[894023779,894024045] us; TX sequence=65534 (fresh) successful=[896032726,896033004] us; TX sequence=65535 (fresh) successful=[898042722,898042989] us; TX sequence=0 (fresh) successful=[900062722,900062996] us; Expected=continued healthy master service; observed=1; silence-after=896283004 us; no-early-before=910062722 us; last-DUT-activity=900093409 us; completed. 
Cleanup: injections stopped; waiting through monotonic 910312996 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=910959719/916012760 us. cleanup healthy=1. Ranking priority1 losing: PASS with fresh healthy after-control. 
Ranking class winning: synthetic test candidate source=923456fffe7892fc/1 GM=fffffffffffffffe; priority=128/255 class=247 accuracy=0xfe variance=65535; rank=-1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[926123777,926124043] us; TX sequence=65534 (fresh) successful=[928132726,928132992] us; Expected=standby until candidate expiry; observed=1; silence-after=928382992 us; no-early-before=938132726 us; last-DUT-activity=928093580 us; completed. 
Cleanup: injections stopped; waiting through monotonic 938382992 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=939143285/944233388 us. cleanup healthy=1. Ranking class winning: PASS with fresh healthy after-control. 
Ranking class losing: synthetic test candidate source=923456fffe789226/1 GM=0000000000000001; priority=128/0 class=249 accuracy=0x20 variance=0; rank=1 deciding=class; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[954423786,954424052] us; TX sequence=65534 (fresh) successful=[956432726,956432992] us; TX sequence=65535 (fresh) successful=[958462722,958462992] us; TX sequence=0 (fresh) successful=[960472722,960472988] us; Expected=continued healthy master service; observed=1; silence-after=956682992 us; no-early-before=970472722 us; last-DUT-activity=960503390 us; completed. 
Cleanup: injections stopped; waiting through monotonic 970722988 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=971318763/976343738 us. cleanup healthy=1. Ranking class losing: PASS with fresh healthy after-control. 
Ranking accuracy winning: synthetic test candidate source=923456fffe789213/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0x31 variance=65535; rank=-1 deciding=accuracy; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[986543786,986544056] us; TX sequence=65534 (fresh) successful=[988552726,988553007] us; Expected=standby until candidate expiry; observed=1; silence-after=988803007 us; no-early-before=998552726 us; last-DUT-activity=988443642 us; completed. 
Cleanup: injections stopped; waiting through monotonic 998803007 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=999563965/1004673381 us. cleanup healthy=1. Ranking accuracy winning: PASS with fresh healthy after-control. 
accuracy losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking variance winning: synthetic test candidate source=923456fffe789245/1 GM=fffffffffffffffe; priority=128/255 class=248 accuracy=0xfe variance=65534; rank=-1 deciding=variance; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1014853764,1014854030] us; TX sequence=65534 (fresh) successful=[1016862726,1016863005] us; Expected=standby until candidate expiry; observed=1; silence-after=1017113005 us; no-early-before=1026862726 us; last-DUT-activity=1016703207 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1027113005 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1027882889/1032923582 us. cleanup healthy=1. Ranking variance winning: PASS with fresh healthy after-control. 
variance losing: N/A at advertised dataset's supported maximum boundary; this direction requires a different DUT dataset. 
Ranking priority2 winning: synthetic test candidate source=923456fffe78938f/1 GM=fffffffffffffffe; priority=128/127 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1043163754,1043164020] us; TX sequence=65534 (fresh) successful=[1045172726,1045172996] us; Expected=standby until candidate expiry; observed=1; silence-after=1045422996 us; no-early-before=1055172726 us; last-DUT-activity=1044998749 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1055422996 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1056182456/1061273382 us. cleanup healthy=1. Ranking priority2 winning: PASS with fresh healthy after-control. 
Ranking priority2 losing: synthetic test candidate source=923456fffe7893f1/1 GM=0000000000000001; priority=128/129 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority2; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1071463784,1071464050] us; TX sequence=65534 (fresh) successful=[1073472726,1073472992] us; TX sequence=65535 (fresh) successful=[1075502722,1075502997] us; TX sequence=0 (fresh) successful=[1077532722,1077532987] us; Expected=continued healthy master service; observed=1; silence-after=1073722992 us; no-early-before=1087532722 us; last-DUT-activity=1077533765 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1087782987 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1088392940/1093442990 us. cleanup healthy=1. Ranking priority2 losing: PASS with fresh healthy after-control. 
Ranking grandmaster identity winning: synthetic test candidate source=923456fffe78932e/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1103583846,1103584112] us; TX sequence=65534 (fresh) successful=[1105592726,1105592999] us; Expected=standby until candidate expiry; observed=1; silence-after=1105842999 us; no-early-before=1115592726 us; last-DUT-activity=1105512800 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1115842999 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1116602502/1121644195 us. cleanup healthy=1. Ranking grandmaster identity winning: PASS with fresh healthy after-control. 
Ranking grandmaster identity losing: synthetic test candidate source=923456fffe789310/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1131883812,1131884078] us; TX sequence=65534 (fresh) successful=[1133892726,1133893000] us; TX sequence=65535 (fresh) successful=[1135912722,1135912987] us; TX sequence=0 (fresh) successful=[1137932722,1137932989] us; Expected=continued healthy master service; observed=1; silence-after=1134143000 us; no-early-before=1147932722 us; last-DUT-activity=1137963386 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1148182989 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1148837007/1153883047 us. cleanup healthy=1. Ranking grandmaster identity losing: PASS with fresh healthy after-control. 
Ranking coverage: 10/10 feasible directions passed; 2/12 directions N/A at supported dataset boundaries. PASS covers all feasible directions only, not a full bidirectional matrix when N/A is nonzero. No full BMCA or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 45. PTP L2 qualification and source isolation

Verify that the DUT qualifies trusted PTP sources without accepting unrelated candidates. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
source A: synthetic test candidate source=923456fffe78934d/1 GM=923456fffe78934d; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
source B: synthetic test candidate source=923456fffe78934c/1 GM=923456fffe78934c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. 
Isolation phase: one fresh better Announce from each source-port identity must preserve healthy service; only source A's second fresh Announce may qualify source A. TX sequence=65533 (fresh) successful=[1164503936,1164504203] us; TX sequence=65533 (fresh) successful=[1164504279,1164504544] us; TX sequence=65534 (fresh) successful=[1165262728,1165263034] us; Source A second fresh Announce: source-A silence-after=1165513034 us; source B remains unqualified with one fresh Announce. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1175266605/1179343389 us. Source-port qualification remained isolated; source B's first Announce neither pooled with source A nor survived as a qualified candidate. 
Cleanup: injections stopped; waiting through monotonic 1175513034 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1180323521/1185393386 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 46. PTP L2 duplicate, reorder and rollover policy

Verify foreign Announce duplicate, backward, half-range and sequence-rollover qualification and lifetime behavior under the DUT's selection policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Sequence policy: exact synthetic Announce sequences (independent of Delay_Req seed); ranked rejects duplicate/backward/0x8000 advances without qualification or refresh; 65535-&gt;0-&gt;1 is fresh. Legacy accepts every supported Announce and refreshes its fixed timeout. 
duplicate: synthetic test candidate source=923456fffe7894a1/1 GM=923456fffe7894a1; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[1192093824,1192094091] us; TX sequence=100 (duplicate/backward/half-range) successful=[1193353643,1193353913] us; TX sequence=101 (fresh) successful=[1194613558,1194613822] us; TX sequence=101 (duplicate/backward/half-range) successful=[1201282739,1201283005] us; Late update=101 expected=no refresh; original expiry=1204613558 us; expected expiry=1204613558 us. No-refresh recovery Announce+matching Delay=1 before 1211032726 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1211533005 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1211646125/1216733390 us. cleanup healthy=1. duplicate: PASS with healthy Announce/two-step/Delay after-control. 
backward across zero: synthetic test candidate source=923456fffe789490/1 GM=923456fffe789490; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=0 (fresh) successful=[1222173833,1222174100] us; TX sequence=65535 (duplicate/backward/half-range) successful=[1223433586,1223433850] us; TX sequence=1 (fresh) successful=[1224693551,1224693814] us; TX sequence=0 (duplicate/backward/half-range) successful=[1231362735,1231363000] us; Late update=0 expected=no refresh; original expiry=1234693551 us; expected expiry=1234693551 us. No-refresh recovery Announce+matching Delay=1 before 1241112726 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1241613000 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1241735549/1246853388 us. cleanup healthy=1. backward across zero: PASS with healthy Announce/two-step/Delay after-control. 
half-range: synthetic test candidate source=923456fffe7894c7/1 GM=923456fffe7894c7; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=100 (fresh) successful=[1252263959,1252264225] us; TX sequence=32868 (duplicate/backward/half-range) successful=[1253523559,1253523823] us; TX sequence=101 (fresh) successful=[1254783732,1254784001] us; TX sequence=32869 (duplicate/backward/half-range) successful=[1261452735,1261453000] us; Late update=32869 expected=no refresh; original expiry=1264783732 us; expected expiry=1264783732 us. No-refresh recovery Announce+matching Delay=1 before 1271202726 us; completed. 
Cleanup: injections stopped; waiting through monotonic 1271703000 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1271825071/1276943377 us. cleanup healthy=1. half-range: PASS with healthy Announce/two-step/Delay after-control. 
forward rollover: synthetic test candidate source=923456fffe789436/1 GM=923456fffe789436; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65535 (fresh) successful=[1282353888,1282354155] us; TX sequence=0 (fresh) successful=[1283613545,1283613809] us; TX sequence=1 (fresh) successful=[1290282739,1290283005] us; Late update=1 expected=refresh; original expiry=1293613545 us; expected expiry=1300282739 us. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1300292801/1304373379 us. 
Cleanup: injections stopped; waiting through monotonic 1300533005 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1305353564/1310393694 us. cleanup healthy=1. forward rollover: PASS with healthy Announce/two-step/Delay after-control. 
All four sequence scenarios passed for ranked two-fresh-Announce qualification. No DUT-generated Sync rollover, persistent anti-replay or synchronization-accuracy claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 47. PTP L2 dataset changes and self-grandmaster reflection

Verify that a changed grandmaster must requalify and self-grandmaster reflection cannot establish or retain standby. (Requires ranked selection and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
grandmaster A -&gt; B: synthetic test candidate source=923456fffe78944a/1 GM=923456fffe78944a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1317103873,1317104139] us; TX sequence=65534 (fresh) successful=[1318362722,1318362996] us; Same source dataset GM=923456fffe789449; sequence continues. TX sequence=65535 (fresh) successful=[1319872799,1319873066] us; First changed-dataset Announce must release standby before 1325872798 us, strictly before original expiry=1342362722 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1325872798 us; first/last activity=1319873515/1319874097 us. TX sequence=0 (fresh) successful=[1321132731,1321133002] us; Bounded recovery: fresh Announce+two-step+matching Delay before 1351383002 us; first/last activity=1345143489/1345143951 us. Changed grandmaster qualified only after its own second fresh Announce and held standby for its own lifetime. 
Cleanup: injections stopped; waiting through monotonic 1345383002 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1346147909/1351243380 us. cleanup healthy=1. grandmaster change: PASS with healthy Announce/two-step/Delay after-control. 
self-grandmaster reflection: synthetic test candidate source=923456fffe789584/1 GM=923456fffe789584; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=65533 (fresh) successful=[1356673878,1356674145] us; TX sequence=65534 (fresh) successful=[1357932722,1357932989] us; Two strictly better self-GM Announces preserved idle healthy service. Same source dataset GM=923456fffe789584; sequence continues. TX sequence=65535 (fresh) successful=[1359192821,1359193174] us; TX sequence=0 (fresh) successful=[1360452722,1360452989] us; Same source dataset GM=123456fffe7890cd; sequence continues. TX sequence=1 (fresh) successful=[1361962799,1361963065] us; First changed-dataset Announce must release standby before 1367962798 us, strictly before original expiry=1384452722 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1367962798 us; first/last activity=1361963509/1361964083 us. TX sequence=2 (fresh) successful=[1363222731,1363222997] us; Self-GM update released a qualified source; repeated reflection did not requalify it. 
Cleanup: injections stopped; waiting through monotonic 1387472997 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1388077290/1392133986 us. cleanup healthy=1. self-grandmaster reflection: PASS with healthy Announce/two-step/Delay after-control. Both independent dataset/reflection scenarios passed; no full BMCA or clock-discipline claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 48. PTP L2 multiple better masters

Verify continued standby across overlapping candidate lifetimes in both best/worse expiry orders, then bounded healthy recovery. (Requires ranked selection, at least two candidate slots and foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
best / early expiry: synthetic test candidate source=923456fffe7895f2/1 GM=923456fffe7895f1; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
worse / late expiry: synthetic test candidate source=923456fffe7895f1/1 GM=923456fffe7895f2; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1398853851,1398854118] us; TX sequence=65534 (fresh) successful=[1400112727,1400112992] us; TX sequence=65533 (fresh) successful=[1401622734,1401623139] us; TX sequence=65534 (fresh) successful=[1402882722,1402882987] us; TX sequence=65535 (fresh) successful=[1402883017,1402883281] us; TX sequence=65535 (fresh) successful=[1414892731,1414892996] us; Independent expiry bounds: early candidate latest=1427133281 us; post-expiry checkpoint=1428383281 us; remaining candidate earliest=1438892731 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1445142996 us; first/last activity=1438903489/1438903959 us. 
Cleanup: injections stopped; waiting through monotonic 1439142996 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1439923446/1444964151 us. cleanup healthy=1. Best expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. 
worse / early expiry: synthetic test candidate source=923456fffe78956b/1 GM=923456fffe78956b; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. 
best / late expiry: synthetic test candidate source=923456fffe78956a/1 GM=923456fffe78956a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=3 actual refresh=8000000 us lifetime=24000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[1450443868,1450444135] us; TX sequence=65534 (fresh) successful=[1451702722,1451702988] us; TX sequence=65533 (fresh) successful=[1453212722,1453212988] us; TX sequence=65534 (fresh) successful=[1454472722,1454472988] us; TX sequence=65535 (fresh) successful=[1454473026,1454473291] us; TX sequence=65535 (fresh) successful=[1466482733,1466483000] us; Independent expiry bounds: early candidate latest=1478723291 us; post-expiry checkpoint=1479973291 us; remaining candidate earliest=1490482733 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1496733000 us; first/last activity=1490493475/1490493947 us. 
Cleanup: injections stopped; waiting through monotonic 1490733000 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1491493647/1496544339 us. cleanup healthy=1. Worse expired first: PASS; remaining candidate held standby through its independent lifetime, then healthy Announce/two-step/Delay recovered. Both overlapping expiry orders passed; on-wire availability only, not DUT table occupancy, selected-winner identity or PTP-derived holdover. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 49. PTP L2 interval-sensitive expiry

Verify negative and long foreign Announce lifetimes and unsupported-interval handling under the DUT's ranked or legacy policy. (Requires foreign-master test opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
Interval policy: ranked lifetime=max(foreign timeout, 3*advertised interval); supported logInterval=-7..4, negative fractions rounded up to microseconds. Unsupported ranked intervals must neither qualify nor refresh a source. Legacy accepts all Announce interval bytes and uses the fixed timeout. Recovery budget=6000000 us; no synchronization-accuracy claim. 
minimum negative interval: synthetic test candidate source=923456fffe78968c/1 GM=923456fffe78968c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-7 actual refresh=7813 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-7 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1503263827,1503264093] us; TX sequence=101 (fresh) successful=[1504522726,1504522992] us; No service before 1514522726 us; fresh recovery required before 1520772992 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1520772992 us; first/last activity=1514533301/1514533880 us. 
Cleanup: injections stopped; waiting through monotonic 1514772992 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1515533261/1520578055 us. cleanup healthy=1. minimum negative interval: PASS with healthy Announce/two-step/Delay after-control. 
negative half-second interval: synthetic test candidate source=923456fffe7896f8/1 GM=923456fffe7896f8; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. Probe logInterval=-1 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1526053791,1526054058] us; TX sequence=101 (fresh) successful=[1527312722,1527312989] us; No service before 1537312722 us; fresh recovery required before 1543562989 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1543562989 us; first/last activity=1537322928/1537323544 us. 
Cleanup: injections stopped; waiting through monotonic 1537562989 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1538325909/1543383612 us. cleanup healthy=1. negative half-second interval: PASS with healthy Announce/two-step/Delay after-control. 
long sixteen-second interval: synthetic test candidate source=923456fffe7896d4/1 GM=923456fffe7896d4; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=4 expected=interval-derived lifetime. TX sequence=100 (fresh) successful=[1548853706,1548853970] us; TX sequence=101 (fresh) successful=[1550112722,1550112987] us; No service before 1598112722 us; fresh recovery required before 1604362987 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1604362987 us; first/last activity=1598123098/1598123719 us. 
Cleanup: injections stopped; waiting through monotonic 1598362987 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1599127968/1604173652 us. cleanup healthy=1. long sixteen-second interval: PASS with healthy Announce/two-step/Delay after-control. 
below supported interval range: synthetic test candidate source=923456fffe78965d/1 GM=923456fffe78965d; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-8 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1609653786,1609654054] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1614412722,1614412989] us; TX sequence=102 (fresh) successful=[1619172726,1619172993] us; TX sequence=103 (fresh) successful=[1620432722,1620432990] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1652442746,1652443013] us; Fresh unsupported update must not shorten/extend original expiry=1668432722 us; no-refresh recovery deadline=1674682990 us. No service before 1668432722 us; fresh recovery required before 1674682990 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1674682990 us; first/last activity=1668432901/1668433508 us. 
Cleanup: injections stopped; waiting through monotonic 1700693013 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1701595384/1706644057 us. cleanup healthy=1. below supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
above supported interval range: synthetic test candidate source=923456fffe7897d4/1 GM=923456fffe7897d4; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=5 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1712123825,1712124093] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1716882722,1716882990] us; TX sequence=102 (fresh) successful=[1721642727,1721642994] us; TX sequence=103 (fresh) successful=[1722902723,1722902990] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1754912723,1754912990] us; Fresh unsupported update must not shorten/extend original expiry=1770902723 us; no-refresh recovery deadline=1777152990 us. No service before 1770902723 us; fresh recovery required before 1777152990 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1777152990 us; first/last activity=1770913329/1770913920 us. 
Cleanup: injections stopped; waiting through monotonic 1803162990 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1804065763/1809113505 us. cleanup healthy=1. above supported interval range: PASS with healthy Announce/two-step/Delay after-control. 
unspecified interval: synthetic test candidate source=923456fffe7898a3/1 GM=923456fffe7898a3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=127 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1814593823,1814594092] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1819352722,1819352989] us; TX sequence=102 (fresh) successful=[1824112734,1824113002] us; TX sequence=103 (fresh) successful=[1825372722,1825372989] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1857382727,1857382994] us; Fresh unsupported update must not shorten/extend original expiry=1873372722 us; no-refresh recovery deadline=1879622989 us. No service before 1873372722 us; fresh recovery required before 1879622989 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1879622989 us; first/last activity=1873373479/1873373958 us. 
Cleanup: injections stopped; waiting through monotonic 1905632994 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=1906526187/1911573856 us. cleanup healthy=1. unspecified interval: PASS with healthy Announce/two-step/Delay after-control. 
minimum signed-byte interval: synthetic test candidate source=923456fffe78983a/1 GM=923456fffe78983a; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. Probe logInterval=-128 expected=rejected without qualification/refresh. TX sequence=100 (unsupported interval; must not qualify/refresh) successful=[1917053831,1917054099] us; TX sequence=101 (unsupported interval; must not qualify/refresh) successful=[1921812722,1921812990] us; TX sequence=102 (fresh) successful=[1926572723,1926572998] us; TX sequence=103 (fresh) successful=[1927832722,1927832990] us; TX sequence=104 (unsupported interval; must not qualify/refresh) successful=[1959842731,1959842999] us; Fresh unsupported update must not shorten/extend original expiry=1975832722 us; no-refresh recovery deadline=1982082990 us. No service before 1975832722 us; fresh recovery required before 1982082990 us. Bounded recovery: fresh Announce+two-step+matching Delay before 1982082990 us; first/last activity=1975833101/1975833710 us. 
Cleanup: injections stopped; waiting through monotonic 2008092999 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2008992578/2014044258 us. cleanup healthy=1. minimum signed-byte interval: PASS with healthy Announce/two-step/Delay after-control. 
All seven interval scenarios passed for ranked two-fresh-Announce qualification. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 50. PTP L2 signed service messages

Verify that the DUT sends PTP service messages with valid authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=1247. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Signed periodic service exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 51. PTP L2 authenticated E2E exchange

Verify that the DUT completes an authenticated end-to-end PTP delay exchange.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Independent HMAC-SHA256-128 verification: Announce, Sync and Follow_Up; paired sequence=1249. Signed Delay_Req and matching verified Delay_Resp controls before/after=1/1. Authorized signed E2E exchange exercised. Keys and ICVs redacted; functional authentication, not a servo/accuracy or anti-replay claim. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 52. PTP L2 tampered and malformed authentication

Verify that the DUT rejects PTP messages with tampered or malformed authentication.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unknown-key-id: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-key-value: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-body: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). tampered-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-SPP: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). unsupported-indicators: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-type: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). wrong-TLV-length: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). truncated-ICV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). duplicate-authentication-TLV: pass (signed controls=1/1; response=0; expected=0; response ICV verified=0). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 53. PTP L2 mixed versus required authentication

Verify that the DUT enforces its configured PTP authentication policy.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). unsigned-v2.0-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). unsigned-v2.1-policy: pass (signed controls=1/1; response=1; expected=1; response ICV verified=1). Unique requester identities/sequences; complete bounded response windows; no pass from silence without signed positive controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 54. PTP L2 authentication before selection

Verify that the DUT authenticates PTP candidates before considering them for master selection.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Authenticated foreign-Announce acceptance/recovery positive control: 
Baseline: L2 observer; HMAC-SHA256-128 verified PTP v2.1; source=123456fffe7890cd/1; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified. 
wrong-domain: synthetic test candidate source=923456fffe7899e9/1 GM=923456fffe7899e9; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2032853903,2032854171] us; TX sequence=65534 (fresh) successful=[2034882722,2034882989] us; TX sequence=65535 (fresh) successful=[2036902722,2036902989] us; activity=1 post-control=1; completed. 
malformed: synthetic test candidate source=923456fffe7899e6/1 GM=923456fffe7899e6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2037613672,2037613939] us; TX sequence=65534 (fresh) successful=[2039622722,2039622989] us; TX sequence=65535 (fresh) successful=[2041652722,2041652989] us; activity=1 post-control=1; completed. 
foreign policy: synthetic test candidate source=923456fffe7899f3/1 GM=923456fffe7899f3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2042373668,2042373935] us; TX sequence=65534 (fresh) successful=[2044382726,2044382993] us; TX sequence=65535 (fresh) successful=[2046392722,2046392990] us; TX sequence=0 (fresh) successful=[2048402722,2048402990] us; TX sequence=1 (fresh) successful=[2050412722,2050412990] us; TX sequence=2 (fresh) successful=[2052422722,2052422989] us; TX sequence=3 (fresh) successful=[2054432722,2054432989] us; TX sequence=4 (fresh) successful=[2056442722,2056442989] us; TX sequence=5 (fresh) successful=[2058452722,2058452990] us; TX sequence=6 (fresh) successful=[2060482722,2060482989] us; TX sequence=7 (fresh) successful=[2062492732,2062493000] us; TX sequence=8 (fresh) successful=[2064522722,2064522989] us; TX sequence=9 (fresh) successful=[2066532722,2066532990] us; 
Standby phase=4 start/deadline=2044382993/2066632993 us silence-after=2044632993 us sends=13 last-TX/activity=2066532990/2044253142 us held=1; completed. TX sequence=10 (fresh) successful=[2066642808,2066643077] us; Expiry reference=[2066642808,2066643077] us no-early-before=2076642808 us quiet=1. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2076662522/2080723387 us. 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe78990d/1 GM=923456fffe78990d; priority=129/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2081418116,2081418509] us; TX sequence=65534 (fresh) successful=[2083422726,2083422994] us; 
inferior/non-winning identity tie-break: synthetic test candidate source=923456fffe78991f/1 GM=123456fffe7890ce; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2088183957,2088184224] us; TX sequence=65534 (fresh) successful=[2090192730,2090193080] us; 
winning identity tie-break then no-longer-better: synthetic test candidate source=923456fffe789969/1 GM=123456fffe7890cc; priority=128/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=grandmaster identity; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2094953813,2094954081] us; TX sequence=65534 (fresh) successful=[2096962730,2096962998] us; 
Fresh same-source no-longer-better update: deciding=priority1; must recover before original expiry=2106962730 us. TX sequence=65535 (fresh) successful=[2098222819,2098223085] us; Fresh inferior update released standby before original expiry; RX-drops=0. Election does not discipline either clock or establish full BMCA/synchronization accuracy. 
Cleanup: injections stopped; waiting through monotonic 2108473085 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2108796036/2113306075 us. cleanup healthy=1. unknown-key-id better Announce 1/2: continuous signed service=1; candidate rank=-1. unknown-key-id better Announce 2/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 1/2: continuous signed service=1; candidate rank=-1. tampered-ICV better Announce 2/2: continuous signed service=1; candidate rank=-1. Rejected authentication cannot qualify/suppress the master; both legacy first-Announce and ranked two-fresh-Announce triggers exercised. 
Cleanup: injections stopped; waiting through monotonic 2133842979 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2134471610/2139503659 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 55. PTP L2 optional unsigned service

Verify enabled, optional keyless PTP uses unsigned v2.0 Announce, Sync, Follow_Up and Delay_Resp with base lengths, legacy controls, valid UTC metadata and hardware-timestamped exchanges. (Not applicable to signed service.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 56. PTP L2 optional unsigned signed-input rejection

Verify that signed-looking and tampered Delay_Req and better Announce packets cannot elicit responses or suppress healthy unsigned service. (Requires optional unsigned DUT, isolated link, negative-test and foreign-master opt-ins; no operator action.)

Result: **Could not run**
Reason: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). CouldNotRun: optional unsigned scenarios are not applicable to a verified signed DUT; intentionally keyless optional service must be configured on the DUT before testing
Operator phase evidence:
No assisted phase requested.
</pre>

### 57. PTP L2 unsigned Announce authentication policy

Verify that keyed mixed or required PTP authentication accepts or rejects unsigned better Announce messages with signed controls. (Requires isolated link and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
unsigned authentication policy: synthetic test candidate source=923456fffe789aa6/1 GM=923456fffe789aa6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2149653751,2149653770] us; TX sequence=65534 (fresh) successful=[2150907402,2150907423] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2167157423 us; first/last activity=2160913227/2160913812 us. 
Cleanup: injections stopped; waiting through monotonic 2161157423 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2161914172/2166973875 us. cleanup healthy=1. Unsigned v2.0 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
unsigned authentication policy: synthetic test candidate source=923456fffe789a91/1 GM=923456fffe789a91; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2172443659,2172443678] us; TX sequence=65534 (fresh) successful=[2173702727,2173702746] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2189952746 us; first/last activity=2183704977/2184712955 us. 
Cleanup: injections stopped; waiting through monotonic 2183952746 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2185716815/2189773522 us. cleanup healthy=1. Unsigned v2.1 better Announce qualified/suppressed and expired under keyed mixed policy; signed service and Delay controls verified. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 58. PTP L2 invalid authentication cannot refresh standby

Verify that invalid signed updates cannot extend a qualified foreign candidate's original lifetime. (Requires isolated link, negative-test and foreign-master opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
signed live candidate: synthetic test candidate source=923456fffe789ac2/1 GM=923456fffe789ac2; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=1 actual refresh=2000000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2196493750,2196494017] us; TX sequence=65534 (fresh) successful=[2197752726,2197752993] us; tampered-ICV same-source fresh-sequence=65535 TX=[2205512888,2205512906] us; unknown-key-id same-source fresh-sequence=0 TX=[2205513089,2205513107] us; Original expiry reference=[2197752726,2197752993] us; recovery deadline=2214002993 us; earliest possible invalid-update expiry=2215512888 us. Bounded recovery: fresh Announce+two-step+matching Delay before 2214002993 us; first/last activity=2207763425/2207763894 us. Original candidate expired despite invalid same-source updates; signed post-control passed. 
Cleanup: injections stopped; waiting through monotonic 2215763107 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2215801346/2219844058 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 59. PTP L2 bounded foreign-master capacity

Exercise configured capacity, qualified-candidate protection and stronger unqualified replacement. Internal table occupancy requires server-side instrumentation. (Requires ranked selection and foreign-master opt-in.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
capacity qualified candidate: synthetic test candidate source=923456fffe789a3c/1 GM=923456fffe789a3c; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a33/1 GM=923456fffe789a33; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a32/1 GM=923456fffe789a32; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a31/1 GM=923456fffe789a31; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a30/1 GM=923456fffe789a30; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a37/1 GM=923456fffe789a37; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a36/1 GM=923456fffe789a36; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity qualified candidate: synthetic test candidate source=923456fffe789a35/1 GM=923456fffe789a35; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
single stronger newcomer: synthetic test candidate source=923456fffe789a0f/1 GM=923456fffe789a0f; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2229332834,2229333102] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2282072992 us; first/last activity=2275833498/2275833970 us. All 8 candidate sources were qualified; one stronger newcomer was sent once; the weakest qualified source held standby after the others were released. 
Cleanup: injections stopped; waiting through monotonic 2277585026 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2277853381/2281897088 us. cleanup healthy=1. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bbd/1 GM=923456fffe789bbd; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bbc/1 GM=923456fffe789bbc; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb3/1 GM=923456fffe789bb3; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb2/1 GM=923456fffe789bb2; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb1/1 GM=923456fffe789bb1; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb0/1 GM=923456fffe789bb0; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb7/1 GM=923456fffe789bb7; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
capacity unqualified candidate: synthetic test candidate source=923456fffe789bb6/1 GM=923456fffe789bb6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. 
stronger unqualified replacement: synthetic test candidate source=923456fffe789b8b/1 GM=923456fffe789b8b; priority=126/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=4 actual refresh=16000000 us lifetime=48000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[2288632858,2288633125] us; TX sequence=65534 (fresh) successful=[2289892722,2289892988] us; Bounded recovery: fresh Announce+two-step+matching Delay before 2344142988 us; first/last activity=2337903508/2337903979 us. A stronger newcomer qualified after the full unqualified fill and expired normally. These are bounded on-wire consequences, not direct occupancy or eviction instrumentation. 
Cleanup: injections stopped; waiting through monotonic 2338142988 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2338923446/2343968136 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 60. PTP L2 domain isolation

Send wrong-domain Announce, Sync and Delay_Req; verify no response or selection effect, with healthy in-domain controls. Requires negative-test opt-in.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Wrong-domain Announce/Sync/Delay_Req isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
Cleanup: injections stopped; waiting through monotonic 2356194230 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=2357045148/2362083684 us. cleanup healthy=1. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 61. PTP L2 message interval conformance

Measure Announce/Sync mean rate and jitter against advertised intervals and check Delay_Resp minimum Delay_Req interval.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Cadence tolerances: mean +/-20%; each interval +/-50% +20 ms; &gt;=4 samples, consecutive sequences. Announce=9 max jitter=11980 us; Sync=20 max jitter=6005 us. Delay_Resp logMinDelayReqInterval checked (DUT 0x7f=unspecified); three rate-respecting controls. 
Operator phase evidence:
No assisted phase requested.
</pre>

### 62. PTP L2 unsupported message handling

Send Management, Signaling and Pdelay_Req with no unintended peer response or master-state change and healthy before/after controls.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Management/Signaling/Pdelay_Req E2E isolation: matching forbidden responses=0; continuing Announce=3 Sync=7; fresh before/after E2E controls. 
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
IPv4: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=19; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets; after the socket baseline, this test captures the UDP PTP frames at the tester EMAC instead.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Hardware-timestamp E2E over L3 UDP: the tester EMAC hardware-timestamps the selected master's UDP Sync on receipt (t2) and sends raw-frame UDP Delay_Req messages with hardware TX timestamps (t3); the master supplies t1 (Follow_Up) and t4 (Delay_Resp). The test checks path-delay consistency and the master's Sync timeline against the tester's hardware RX timeline; this cannot attest the master's timestamp source.
IPv4 hardware timestamps: Pass; EMAC-captured selected packets=32; Sync=8 (tester hardware RX timestamped=8); Sync on wrong port=0; raw Delay_Req=8 (tester hardware TX timestamped=8); matched Delay_Resp=8; response timeouts=0; invalid exchanges=0; RX queue drops=0; samples=8/8.
IPv4 mean path delay (symmetric-path assumption, rate-corrected): median=46.886 us; interquartile spread=0.260 us; min=46.392 us; max=47.216 us; tester PHC rate offset from master=-34.712 ppm; max master Sync vs tester RX timeline deviation=0.960 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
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
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.252 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
PTP IPv4 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.424 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
IPv6 mean path delay (symmetric-path assumption, rate-corrected): median=48.303 us; interquartile spread=0.154 us; min=48.144 us; max=48.613 us; tester PHC rate offset from master=-34.730 ppm; max master Sync vs tester RX timeline deviation=0.691 us. Limits: 0 &lt;= median &lt;= 100.000 us; spread &lt;= 2.000 us; &#124;rate offset&#124; &lt;= 1000 ppm; timeline deviation &lt;= 1000.000 us.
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
PTP L3 UDP target IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
Unloaded PTP L3 UDP baseline (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=123; Announce=10; matched Sync/Follow_Up=20; Delay_Req=71; matched Delay_Resp=71; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=123; Announce=10; matched Sync/Follow_Up=20; Delay_Req=71; matched Delay_Resp=71; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

IPv4 NTP control before load=Pass; error=0.
IPv6 NTP control before load=Pass; error=0.
Loaded PTP L3 UDP (Pass):
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=123; Announce=10; matched Sync/Follow_Up=20; Delay_Req=71; matched Delay_Resp=71; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=121; Announce=10; matched Sync/Follow_Up=20; Delay_Req=71; matched Delay_Resp=71; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv6: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=70; matched Delay_Resp=70; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv6 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.277 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
PTP IPv6 TAI minus currentUtcOffset=37 versus NTP IPv4 UTC: 3 monotonic-projected samples; maximum error including RTT uncertainty=1.214 ms; limit=100 ms. NTP era unfolded from PTP, never host wall clock.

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
Holdover at 3.999 s: stratum=1; dispersion=60/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=74/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=441/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=834/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1227/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1620/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2013/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2703324.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2703324.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=2887323.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=2887324.
</pre>

### 90. IPv6 NTP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify holdover dispersion and expiry to stratum 16, then restore normal stratum 1. Zero holdover means free run immediately after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
Holdover at 3.999 s: stratum=1; dispersion=56/65536 s.
Holdover at 4.999 s: stratum=1; dispersion=69/65536 s.
Holdover at 32.999 s: stratum=1; dispersion=436/65536 s.
Holdover at 62.999 s: stratum=1; dispersion=829/65536 s.
Holdover at 92.999 s: stratum=1; dispersion=1223/65536 s.
Holdover at 122.999 s: stratum=1; dispersion=1616/65536 s.
Holdover at 152.999 s: stratum=1; dispersion=2009/65536 s.
Expiry: stratum=16 LI=3 at 183.999 s; configured holdover=180 s after the 3.5 s PPS-loss timeout (last PPS age allowance 1 s).
Holdover samples=179; dispersion increases=178; expiry observed=1; restored/requalified=1/1.
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=2909984.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=2909984.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=3093983.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3093983.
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
Injection phase: operator acknowledged; token=4; monotonic_ms=6560462.
Restoration phase requested: In the DUT WebUI, enable only NTP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=5; monotonic_ms=6576582.
</pre>

### 92. PTP L2 standby with NTP holdover under load

With a qualified foreign master holding PTP in standby, the tester disconnects GNSS UART and PPS, confirms NTP holdover from rising root dispersion at stratum 1, verifies bounded IPv4/IPv6 NTP load, then restores and confirms NTP requalification. Requires NTP holdover of at least 40 seconds.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
Unloaded Sustained baseline (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.114/46.455/46.775/0.195; raw local-minus-master arbitrary us min/mean/max=-1798835685733273.500/-1798835685732959.200/-1798835685732645.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. 
NTP controls before load (unsigned): IPv4=Pass; IPv6=Pass.
Loaded PTP (Pass):
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789b4d/1 GM=923456fffe789b4d; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3266633801,3266634068] us; TX sequence=65534 (fresh) successful=[3267892726,3267892993] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=13 last sequence=9 last TX=[3274712720,3274712992] us; standby violations=0 first=0 us protocol-fault=0; completed. 
NTP holdover load completed: fresh Announce sends=52 last sequence=48 last TX=[3295102721,3295102996] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=95 (fresh) successful=[3319152720,3319152986] us; Bounded recovery: fresh Announce+two-step+matching Delay before 3335402986 us; first/last activity=3329153524/3329154020 us. Tester removed GNSS UART and PPS, confirmed NTP holdover on the wire (stratum 1, LI 0, rising root dispersion after the PPS-loss timeout) and NTP requalification after restoration; the concurrent NTP worker reports IPv4/IPv6 response and authentication evidence. PTP remained in standby through restoration, then recovered after candidate expiry. No internal holdover-state or external time-accuracy claim is inferred from packets. 
Cleanup: injections stopped; waiting through monotonic 3329402986 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3330154941/3335193519 us. cleanup healthy=1. 
NTP load: unsigned requests; configured observation+drain duration=20500 ms (half-open request schedule; endpoint scheduling grace adds no requests); scheduled load rate=10 requests/s; load worker max outstanding=1; full load window=yes; entire PTP collection covered=yes.
Monotonic windows (us): NTP=[3274797721,3295347720]; PTP collection=[3274802725,3295342723]; actual overlap=20539998 us; uncovered collection=0 us.
IPv4 load: attempts=103; successes=103; timeouts=0; invalid replies=0; local/socket errors=0.
IPv6 load: attempts=102; successes=102; timeouts=0; invalid replies=0; local/socket errors=0.
Client pacing misses=0; ENOBUFS/ENOMEM=0; UDP RX queue drop counters unavailable via this socket API (not assumed zero). PTP RX queue evidence is reported by the engine. Client overload is not server loss.
NTP controls after load: IPv4=Pass (error=0); IPv6=Pass (error=0).
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=3269462.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3269462.
Injection NTP check (IPv4): NTP holdover confirmed; replies=11; holdover samples=3; dispersion increases=2; last stratum=1 LI=0 root dispersion=80/65536 s; monotonic_ms=3274793.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=3295372.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3295372.
Restoration NTP check (IPv4): NTP requalified after fixture restoration; replies=8; holdover samples=0; dispersion increases=0; last stratum=1 LI=0 root dispersion=2/65536 s; monotonic_ms=3299113.

</pre>

### 93. PTP L2 candidate expiry while timing is unqualified

While a qualified foreign master holds standby, the tester disconnects GNSS UART, keeps refreshing through the DUT withdrawal limit, lets the candidate expire silently, then restores GNSS and verifies bounded recovery. Also releases an earlier unresolved timing fixture.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789cdd/1 GM=923456fffe789cdd; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3341953748,3341954011] us; TX sequence=65534 (fresh) successful=[3343212726,3343212993] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue through the DUT withdrawal limit after the fixture fault; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3344722750,3344723014] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture fault held through the DUT withdrawal limit: fresh Announce sends=10 last sequence=6 last TX=[3348382720,3348382985] us; standby violations=0 first=0 us protocol-fault=0; completed. Foreign refresh stopped while GNSS UART remains disconnected after the DUT withdrawal limit; last TX=[3348382720,3348382985] us; expiry observation ends=3358882985 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3448892776 us; first/last activity=3358997959/3359423429 us. Candidate expiry while unqualified: silence=1; bounded post-restoration recovery=1. Fixture mode: GNSS qualification loss is inferred from the DUT withdrawal limit, requalification time is not observable while PTP is silent, so recovery is bounded by the configured recovery limit; the absence of a worker/generation reset is not independently verified; wire behavior alone cannot prove internal table removal. 
Cleanup: injections stopped; waiting through monotonic 3358632985 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3360004470/3365054179 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3344782.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3358892.

</pre>

### 94. PTP L2 GNSS loss and recovery

Verify DUT recovery after the tester disconnects and restores GNSS UART data; PPS stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.094/46.482/46.995/0.248; raw local-minus-master arbitrary us min/mean/max=-1798835685737689.200/-1798835685737358.000/-1798835685737026.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=9 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.175/46.527/46.795/0.172; raw local-minus-master arbitrary us min/mean/max=-1798835685738970.000/-1798835685738656.200/-1798835685738343.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=3387534.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=3403292.

</pre>

### 95. PTP L2 PPS loss and recovery

Verify DUT recovery after the tester disconnects and restores PPS; GNSS UART stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.114/46.466/46.895/0.228; raw local-minus-master arbitrary us min/mean/max=-1798835685739737.800/-1798835685739423.500/-1798835685739109.500. PHC not disciplined; no UTC conversion or accuracy claim. completed. PPS-only loss permits configured PTP L2 holdover=180 s after the 3.5 s PPS-loss timeout. fault=10 fixture GPIO switched; withdrawal-bound=183500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.074/46.508/46.835/0.217; raw local-minus-master arbitrary us min/mean/max=-1798835685747325.000/-1798835685747010.500/-1798835685746697.000. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=3446633.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=3642392.

</pre>

### 96. PTP L2 server link loss and recovery

Verify DUT recovery after the tester disconnects and restores the server-side Ethernet path; the tester link stays connected.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.014/46.469/46.835/0.241; raw local-minus-master arbitrary us min/mean/max=-1798835685828761.500/-1798835685828448.200/-1798835685828134.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. fault=11 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.194/46.568/46.955/0.189; raw local-minus-master arbitrary us min/mean/max=-1798835685830237.500/-1798835685829923.800/-1798835685829610.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=6015374.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=6031131.

</pre>

### 97. PTP L2 power-cycle recovery

Verify PTP service recovery after the tester interrupts and restores carrier-fed DUT power; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). window=20000 ms+500 ms drain; pairs=20; requests/responses=20/20; samples=20/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.054/46.479/46.935/0.227; raw local-minus-master arbitrary us min/mean/max=-1798835685749767.500/-1798835685749436.000/-1798835685749104.200. PHC not disciplined; no UTC conversion or accuracy claim. completed. Restart is by carrier-fed DUT power interruption, not an OTA update. fault=12 fixture GPIO switched; withdrawal-bound=3500 ms allowance=250 ms silent-window=12000 ms withdrawn=1; Ranked restart-listening allowance=4000 ms, separate from GNSS/PPS withdrawal=3500 ms. window=20000 ms+500 ms drain; pairs=19; requests/responses=19/19; samples=19/8; duplicate=0 unmatched=0 expired=0 out-of-order=0 missing=0 sequence-gaps=0 response-loss=0; hardware Sync RX/Delay_Req TX required; timestamp-failures=0 unusable=0 RX-drops=0; path us min/mean/max/sd=46.154/46.474/46.915/0.178; raw local-minus-master arbitrary us min/mean/max=-1798835685752215.200/-1798835685751900.800/-1798835685751586.800. PHC not disciplined; no UTC conversion or accuracy claim. completed. Fixture GPIO commanded to restore path; on-wire recovery observed but internal DUT qualification not verified; fresh generation-local pair/request keys used. Time properties checked against supported arbitrary or GNSS-derived PTP/TAI policy; traceability claims rejected; real leap event NOT exercised (GNSS simulator required). DMA timestamp provenance/reset ordering requires independent capture and server instrumentation. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=3735793.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=3751552.

</pre>

### 98. PTP L2 PPS recovery while standing by

Verify standby across tester-controlled PPS loss and restoration while a better candidate remains active.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe789fb6/1 GM=923456fffe789fb6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3812773949,3812774215] us; TX sequence=65534 (fresh) successful=[3814032726,3814032991] us; Scope: controlled PPS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3815542754,3815543020] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3831112720,3831113034] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3831112720,3831113034] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3851292721,3851292986] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3851452792,3851453057] us; Foreign refresh stopped: no service before 3861452792 us; full-service recovery deadline=3867703057 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3867703057 us; first/last activity=3861463061/3861463690 us. PPS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3861703057 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3862463043/3867563386 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=3815602.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=3831422.

</pre>

### 99. PTP L2 server link recovery while standing by

Verify standby across tester-controlled server-link loss and restoration while fresh candidates continue during ranked startup listening.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). Non-PTP reachability positive control: DUT answered ICMP before the fault. 
assisted standby recovery: synthetic test candidate source=923456fffe789f39/1 GM=923456fffe789f39; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3874293940,3874294205] us; TX sequence=65534 (fresh) successful=[3875552727,3875552992] us; Scope: controlled server link loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches and requires an unanswered non-PTP probe to confirm the server-link cut; fresh qualification is not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3877062760,3877063028] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3892622721,3892623000] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3892622721,3892623000] us; standby violations=0 first=0 us protocol-fault=0; completed. Server-link fault confirmed: DUT unreachable by a non-PTP ICMP probe while the fixture path was open. 
Post-restoration standby completed: fresh Announce sends=72 last sequence=68 last TX=[3912862720,3912862985] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=69 (fresh) successful=[3912942800,3912943066] us; Foreign refresh stopped: no service before 3922942800 us; full-service recovery deadline=3929193066 us. Bounded recovery: fresh Announce+two-step+matching Delay before 3929193066 us; first/last activity=3922953182/3922953839 us. server link standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 3923193066 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=3923953080/3929033378 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=3877117.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=3892932.

</pre>

### 100. PTP L2 power-cycle recovery while standing by

Verify standby across a tester-controlled DUT power interruption and restoration while fresh candidates continue during ranked startup listening; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7880ac/1 GM=923456fffe7880ac; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[3935753922,3935754188] us; TX sequence=65534 (fresh) successful=[3937012726,3937012997] us; Scope: controlled restart loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. Restart is by carrier-fed DUT power interruption, not an OTA update. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[3938522747,3938523012] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[3954132722,3954133016] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[3954132722,3954133016] us; standby violations=0 first=0 us protocol-fault=0; completed. Post-restoration foreign refresh spans the 90000 ms recovery limit so DUT boot and GNSS/PPS requalification occur while the better candidate remains active. 
Post-restoration standby completed: fresh Announce sends=206 last sequence=202 last TX=[4043932721,4043932985] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=203 (fresh) successful=[4044412800,4044413066] us; Foreign refresh stopped: no service before 4054412800 us; full-service recovery deadline=4060663066 us. Bounded recovery: fresh Announce+two-step+matching Delay before 4060663066 us; first/last activity=4054423274/4054423901 us. restart standby interaction complete: post-restoration hold=90000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 4054663066 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=4055423129/4060467818 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=3938582.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=3954402.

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
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; operator phase limit=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP L2 baseline: fresh Announce, two-step Sync and valid Delay_Resp. Re-enable is verified on the wire, not timed from the WebUI action. PTP L2 disabled phase (4.750 s after processing allowance): no service observed, including after fresh Delay_Req probes. Recovered fresh Announce+two-step+matching Delay=1; first/last activity=6642763296/6647863399 us. 
Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only PTP L2 and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=6; monotonic_ms=6626402.
Restoration phase requested: In the DUT WebUI, enable only PTP L2 and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=7; monotonic_ms=6642457.

</pre>

### 103. PTP L2 service recovery while standing by

Verify standby through tester-controlled GNSS UART loss/restoration and healthy service after candidate expiry. (Requires ranked selection, foreign-master and assisted-test opt-ins.)

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
PTP L2 service restored and independently checked. MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). 
assisted standby recovery: synthetic test candidate source=923456fffe7881a6/1 GM=923456fffe7881a6; priority=127/128 class=248 accuracy=0xfe variance=65535; rank=-1 deciding=priority1; logInterval=-1 actual refresh=500000 us lifetime=10000000 us allowance=250 ms. TX sequence=65533 (fresh) successful=[4129563896,4129564162] us; TX sequence=65534 (fresh) successful=[4130822730,4130823091] us; Scope: controlled GNSS loss/restart and restoration; tester Ethernet link remains connected. The tester commands fixture path switches; internal DUT fault and fresh qualification are not independently verified; silence alone does not prove a fault. Fresh foreign Announces continue during both fixture phases; refresh=500000 us poll budget=100000 us. 
Fixture fault-injection phase completed: fresh Announce sends=3 last sequence=65535 last TX=[4132332754,4132333094] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fault observation completed: fresh Announce sends=33 last sequence=29 last TX=[4148012720,4148012997] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Fixture restoration phase completed: fresh Announce sends=33 last sequence=29 last TX=[4148012720,4148012997] us; standby violations=0 first=0 us protocol-fault=0; completed. 
Post-restoration standby completed: fresh Announce sends=71 last sequence=67 last TX=[4167692720,4167692997] us; standby violations=0 first=0 us protocol-fault=0; completed. TX sequence=68 (fresh) successful=[4168212783,4168213133] us; Foreign refresh stopped: no service before 4178212783 us; full-service recovery deadline=4184463133 us. Bounded recovery: fresh Announce+two-step+matching Delay before 4184463133 us; first/last activity=4178223511/4178223999 us. GNSS standby interaction complete: post-restoration hold=20000000 us; violations=0. Continued injection spans any worker restart/listening interval; on-wire silence does not prove internal candidate clearing or old-generation queue handling. 
Cleanup: injections stopped; waiting through monotonic 4178463133 us (cancellation retains the cleanup blocker). Recovered fresh Announce+two-step+matching Delay=1; first/last activity=4179224177/4184263860 us. cleanup healthy=1. 
Fixture phase evidence:
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4132392.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4148202.

</pre>

### 104. PTP L2 extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
DUT policy v1: selection=ranked two-fresh-Announce qualification; PTP authentication=enabled, optional (signed with keys, unsigned without keys); capacity=8; domain=0; foreign timeout=10000 ms; local log Announce/Sync=1/0; GNSS/PPS qualification=3500 ms; SPP=1 outgoing key ID=1; NTP authentication=mixed; source identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Compiled defaults only, not runtime attestation. Use the tester's operator policy override if the DUT settings differ.
Target=12:34:56:78:90:CD; domain=0; operator firmware=NtpPtpL2PtpL3.
Observation=20000 ms; samples=8; response window=500 ms; request interval=250 ms; processing allowance=250 ms; DUT foreign quiet=10000 ms; DUT withdrawal=3500 ms; recovery=90000 ms; manual phase limit (unused for fixture)=120000 ms; sequence seed=enabled/65532.
MAC=12:34:56:78:90:cd domain=0 mode=7; L2 untagged multicast two-step E2E; sequence-seed=controlled Delay_Req wrap; selection=ranked two-fresh-Announce qualification; authentication=enabled, optional (signed with keys, unsigned without keys); policy v1; identity=cec78afa10c5b123053294470c880b92c3dfa0d3f7dd22f4c2c3ad76885d4ac8; provenance=public-source-contract-v5-modular-defaults-not-runtime-attestation. Observed outgoing=verified signed v2.1 (not inferred from configured enabled/required policy). PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.019/181.817 s; longest gap=1.020 s ending at 148.697 s; allowed gap=1.770 s; continuity result: served until expiry. 
Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=4186244.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4186244.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=4382002.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4382002.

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
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4427513.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=4444532.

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
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=4488273.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=4683782.

</pre>

### 107. PTP L3 UDP IPv4 server link recovery

Verify IPv4 service withdrawal and recovery after tester-controlled server-link loss/restoration.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=119; Announce=10; matched Sync/Follow_Up=20; Delay_Req=69; matched Delay_Resp=69; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 service packets after withdrawal bound=0.
Effective withdrawal bound=5000 ms; configured recovery bound=5000 ms; silence window=12000 ms.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=118; Announce=10; matched Sync/Follow_Up=19; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fixture GPIO commanded to restore path; UDP socket delivery does not prove internal DUT timing qualification or clock accuracy.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4728402.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4745422.

</pre>

### 108. PTP L3 UDP IPv4 power-cycle recovery

Verify IPv4 service withdrawal and recovery after tester-controlled DUT power interruption/restoration; no OTA update is performed.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4: Pass; selected multicast packets=120; Announce=10; matched Sync/Follow_Up=20; Delay_Req=68; matched Delay_Resp=68; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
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
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=4795913.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=4812932.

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
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Fixture phase evidence:
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=4867123.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=4884132.

</pre>

### 110. IPv4 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=(not selected); domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=disabled; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.998/182.035 s; longest gap=1.020 s ending at 105.037 s; allowed gap=1.520 s; continuity result: served until expiry. IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=4903033.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=4903033.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=5098542.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5098542.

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
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=5143503.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5160522.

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
Injection phase: GPIO4 opened, result=ESP_OK; monotonic_ms=5204273.
Restoration phase: GPIO4 closed, result=ESP_OK; monotonic_ms=5399792.

</pre>

### 113. PTP L3 UDP IPv6 server link recovery

Verify IPv6 service withdrawal and recovery after tester-controlled server-link loss/restoration.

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
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=5444352.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=5461372.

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
Injection phase: GPIO6 opened, result=ESP_OK; monotonic_ms=5510783.
Restoration phase: GPIO6 closed, result=ESP_OK; monotonic_ms=5527802.

</pre>

### 115. IPv6 PTP L3 UDP multicast group membership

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
Injection phase: GPIO5 opened, result=ESP_OK; monotonic_ms=5584873.
Restoration phase: GPIO5 closed, result=ESP_OK; monotonic_ms=5601882.

</pre>

### 116. IPv6 PTP L3 UDP extended indication of GNSS and PPS loss

Disconnect GNSS UART and PPS; verify service through holdover, withdrawal at expiry, then healthy recovery. Zero holdover means withdrawal after the 3.5-second PPS-loss timeout.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=(not selected); IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=disabled; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv6: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Raw DUT GNSS loss: PTP serves until 3.5 s PPS-loss timeout + holdover=180 s; continuous Sync=1; forbidden expiry packets=0. Times relative to fault confirmation: earliest/latest expiry=182.500/183.500 s; pre-expiry Sync=182; first/last Sync=0.999/182.056 s; longest gap=1.020 s ending at 88.018 s; allowed gap=1.520 s; continuity result: served until expiry. IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=0; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
Fresh healthy Announce/time metadata and E2E control recovered.

Fixture phase evidence:
Injection phase: secondary GPIO4 opened, result=ESP_OK; monotonic_ms=5620163.
Injection phase: GPIO3 opened, result=ESP_OK; monotonic_ms=5620164.
Restoration phase: secondary GPIO4 closed, result=ESP_OK; monotonic_ms=5815672.
Restoration phase: GPIO3 closed, result=ESP_OK; monotonic_ms=5815672.

</pre>

### 117. PTP L3 UDP disable and re-enable (assisted)

Use the DUT WebUI to disable PTP L3 UDP, verify withdrawal on configured IP families, then re-enable it and verify recovery.

Result: **Pass**

<pre>Operator firmware=NTP + PTP L2 + PTP L3 UDP.
PTP L3 UDP target IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; domain=0; operator firmware=NTP + PTP L2 + PTP L3 UDP; withdrawal bound=5000 ms. PTP L2 and NTP keys are not used by PTP L3 UDP.
PTP L3 UDP unsigned E2E; domain=0; IPv4=192.168.2.54; IPv6=fe80::1034:56ff:fe78:90cd; multicast=224.0.1.129 / ff02::181; event/general ports=319/320; hop limit=1. Sockets are bound to the multicast groups and the Ethernet interface. Hardware timestamps, packet-drop counters and clock accuracy are not available through these sockets.
IPv4: Pass; selected multicast packets=6; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=8; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv4 after disable: selected-domain multicast datagrams=0 during 12000 ms with a fresh Delay_Req.
IPv6 after disable: selected-domain multicast datagrams=0 during 12000 ms with a fresh Delay_Req.
IPv4: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv4 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/2; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.
IPv6: Pass; selected multicast packets=4; Announce=1; matched Sync/Follow_Up=1; Delay_Req=1; matched Delay_Resp=1; response timeouts=0; malformed=0; unsupported=0; duplicates=0; unmatched=0; sequence gaps=0; source changed=0.
IPv6 selected master: L3 UDP observer; unauthenticated PTP v2.0; source=123456fffe7890cd/3; GM=123456fffe7890cd; priority=128/128; class=248; accuracy=0xfe; variance=65535; steps=0; timeSource=0x20; timescale=PTP/TAI; UTC offset=37 s (valid); leap61=0; leap59=0; timeTraceable=0; frequencyTraceable=0. Quality is advertised, not independently verified.

Operator phase evidence:
Injection phase requested: In the DUT WebUI, disable only PTP L3 UDP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. Leave it disabled until the next prompt; if stopping or skipping, re-enable it manually.
Injection phase: operator acknowledged; token=8; monotonic_ms=6701427.
Restoration phase requested: In the DUT WebUI, enable only PTP L3 UDP and apply the change without restarting. Keep Ethernet and GNSS/PPS connected. Acknowledge after the setting is applied. The tester will verify recovery.
Restoration phase: operator acknowledged; token=9; monotonic_ms=6723497.

</pre>
