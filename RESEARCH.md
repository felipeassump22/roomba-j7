# Sapphire Project — Ecosystem & Firmware Research (`RESEARCH.md`)

> **Target Platform:** iRobot Roomba j7 (SKU `j715020`, internal platform `sapphire`, firmware `24.29.3`)  
> **Research Date:** 2026-12-14  
> **Evidence Policy:** Every statement below distinguishes **Verified** (observed directly in `sapphire-24.29.03.signed`, official APIs/repos, or reproducible tool output) from **Unverified / Inferred**.

---

## 1. Repository Ecosystem Audit (8 Target Repositories)

| # | Repository | License (SPDX) | Status | Latest Release / Tag | Proven Applicability to Roomba j7 (`sapphire`) | Reusable Components |
|---|---|---|---|---|---|---|
| 1 | [`morluto/rea`](https://github.com/morluto/rea) | `MIT` | Active (`2026-12-14`) | `rea-agents-7.1.0` (installed local CLI: `6.9.0`) | **High (RE Tooling):** Orchestrates Ghidra 12.x headless, kernel build config extraction, ELF hardening/notes/exports/unwind inspection, Android boot images, and Linux firmware extraction (Binwalk/Unblob). | REA CLI/MCP, Ghidra bridge, `inspect_kernel_build_config`, `inspect_binary_hardening`, `inspect_elf_notes`, `inspect_native_exports`. |
| 2 | [`BookCatKid/irobot-firmware-archive`](https://github.com/BookCatKid/irobot-firmware-archive) | `MIT` | Active (`2026-12-02`) | `firmware-705-9.3.5-5eadf5d91ce4`; catalog updated `2026-12-02` | **100% Direct Primary Source:** Archives 25 `sapphire` `.signed` images (up to `24.29.03`), full SquashFS manifests, aux-board index, and SKU-to-platform mapping confirming `j715020` = `sapphire`. | `irobot-otps` format reference (`analyze.py`), historical `sapphire` builds for differential analysis, `stingray-24.29.06.signed` sibling comparison. |
| 3 | [`ia74/roomba_rest980`](https://github.com/ia74/roomba_rest980) | `GPL-3.0` | Active (`2026-10-06`) | `v1.19.2` (`2026-06-27`) | **Partial (HA / Cloud API):** Works with j7+ via `rest980` + optional cloud map sync (`CloudApi.py`). Note: `GPL-3.0` copyleft license; do not copy code into MIT/Apache modules without license alignment. Contains incomplete `runjailed` scaffolding (`sendCmd()` is an unimplemented stub); **not used** per project safety constraints. | Conceptual reference for cloud Smart Map / timeline schemas only (mind GPL-3.0). |
| 4 | [`koalazak/dorita980`](https://github.com/koalazak/dorita980) | `MIT` | Low-activity (`2026-02-27`) | `4.0.0` (`package.json`) | **Applicable (Local MQTT/TLS v2/v3):** Works with j7 local MQTT over TLS on port `8883` (`AES128-SHA256`, `SSL_OP_LEGACY_SERVER_CONNECT`) once BLID + password are obtained via cloud login (`getPasswordCloud.js`). Push-button local password extraction (`f005efcc3b2900`) does **not** work on j7. | Reference MQTT JSON payload schema (`cmd`, `delta`, `shadow/update`) and Gigya -> AWS/iRobot `/v2/login` auth flow. |
| 5 | [`johnnyh1975/ha_roomba_plus`](https://github.com/johnnyh1975/ha_roomba_plus) | `MIT` | Very Active (`2026-12-14`) | `v4.8.7` (`2026-12-08`) | **Directly Applicable (Tested on j7+):** Modern Home Assistant integration using `pschmitt/roombapy >= 2.0.2` (local MQTT/TLS push) + optional `roombapy-prime` for cloud maps/rooms/favorites. | `capabilities.py` taxonomy, `commands.py` mission payload builder, local telemetry integration patterns. |
| 6 | [`joostlek/roombapy`](https://github.com/joostlek/roombapy) | `MIT` | **Stale Fork** (`2024-02-28`) | `1.6.12` (superseded by upstream `pschmitt/roombapy` `2.0.2`) | **Superseded by Upstream:** Local MQTT 3.1.1 over TLS works on j7 once credentials are known; prefer upstream `pschmitt/roombapy` (`>=2.0.2`, `aiomqtt` + `orjson`). | TLS context parameters (`DEFAULT:!DH`, `ssl.OP_LEGACY_SERVER_CONNECT`), error code table (`ROOMBA_ERROR_MESSAGES`). |
| 7 | [`Hypfer/Valetudo`](https://github.com/Hypfer/Valetudo) | `Apache-2.0` | Very Active (`2026-12-13`) | `2026.10.0` (`2026-10-18`) | **Not Applicable to Roomba j7:** Zero iRobot/Roomba support (targets Roborock, Dreame, Xiaomi, Viomi, etc.). | Architectural reference only (local-first REST/OpenAPI capability abstraction & MQTT discovery). |
| 8 | [`NationalSecurityAgency/ghidra`](https://github.com/NationalSecurityAgency/ghidra) | `Apache-2.0` | Very Active (`2026-12-11`) | `Ghidra 12.2` (`2026-10-22`, requires JDK 25) | **Essential Static RE Engine:** Full AArch64 (`ARM:LE:64:v8A`) and ARM32/Thumb decompilation for `cleantrack`, `libmobility-plugins.so`, connectivity daemons, and Qualcomm ELF boot partitions. | `analyzeHeadless`, Decompiler (`decompile.exe`), PyGhidra 3.2.0 scripting API. |

### License Compatibility Summary
- **Permissive (`MIT` / `Apache-2.0`):** `rea`, `irobot-firmware-archive`, `dorita980`, `ha_roomba_plus`, `roombapy`, `Valetudo`, `Ghidra`. Safe for reference and clean-room integration with attribution.
- **Copyleft (`GPL-3.0`):** `ia74/roomba_rest980`. Treat strictly as external documentation/reference unless the consuming module is GPL-3.0 licensed.
- **Proprietary (iRobot Corporation):** `sapphire-24.29.03.signed`, extracted binaries, ML models, ROS 2 IDLs, and decompiled pseudocode **must never be committed or published** (enforced via `.gitignore`).

---

## 2. Firmware Provenance & Version `24.29.6` Differential Availability

### `sapphire-24.29.03.signed` (Verified)
- **Local Immutable Copy:** `firmware/original/sapphire-24.29.03.signed` (Read-Only)
- **Exact Size:** `253,699,885` bytes (`241.95 MiB`)
- **SHA-256:** `017dbfa4578541228c3503348e8d13920c3bf93351373d49faa087fe4ae43e0a`
- **Upstream Archive Release:** `BookCatKid/irobot-firmware-archive` tag `firmware-sapphire-24.29.03-017dbfa45785`
- **Official iRobot CDN:** `https://prod-ota-firmware.iot.irobotapi.com/sapphire-24.29.03.signed` (HTTP `200 OK`, `Last-Modified: Tue, 17 Dec 2024 13:19:34 GMT`)
- **Cryptographic Verification (Executed Locally via `tools/extraction/extract_otps.py`):**
  - Outer `Otps` RSA-4096 / SHA-256 signature (`CN=Code Signing Cert 1 V2A, OU=HBU, O=iRobot Corporation`): **VERIFIED (`True`)**
  - All 13 embedded `Otis` RSA-4096 / SHA-256 signatures: **VERIFIED (`True`)**
  - All 13 embedded `Iexh` SHA-256 payload digests: **VERIFIED (`True`)**
- **Embedded Build Identity:**
  - `MODEL=sapphire`
  - `PRODUCT_VERSION=24.29.3+2024-10-12-90de807ae9a+Firmware-Production+247`
  - `OS_VERSION=linux+sextant-7.37.0_release+Firmware-Production+247`
  - `OS_BUILD_TIMESTAMP=20241212185934` (`2024-12-12 18:59:34 UTC`)
  - Kernel banner: `Linux version 4.14.162 (oe-user@oe-host) (clang version 8.0.12 for Android NDK) #1 SMP PREEMPT Thu Dec 12 19:01:14 UTC 2024`

### Version `24.29.6` Availability Investigation (Verified `2026-12-14`)
- iRobot KB 32666 lists `Version 24.29.6` (rollout March 19, 2025 — fix for false sealing Error 352) for *"Roomba j5, j6 and j7"*.
- **Public Availability Check:**
  - `BookCatKid/irobot-firmware-archive`: Latest `sapphire` release is **`24.29.03`** (25 archived `sapphire` builds total). **No `sapphire-24.29.06` exists.**
  - Live iRobot CDN (`prod-ota-firmware.iot.irobotapi.com`): `sapphire-24.29.06.signed` (and naming variants `24.29.04`–`25.0.0`) return **HTTP 403 Forbidden**.
  - Live iRobot Firmware v2 API (`content-prod.iot.irobotapi.com/v2/firmware?sku=j715020&softwareVer=sapphire+24.29.03`): returns `{"firmware":[]}`.
- **Actionable Differential Opportunity:**
  - `stingray-24.29.06.signed` (`259,733,293` bytes, `irobot-otps`, `linux+sextant-7.37.0_release+Firmware-Production+254`, `2025-03-08`) and `ruby-24.29.06.signed` (`swupdate-cpio`) **are** publicly archived and live on CDN (`HTTP 200 OK`).
  - Crucially, **all 11 Qualcomm bootloader/TZ/PMIC/DEVCFG partitions in `stingray-24.29.06` have bit-identical SHA-256 hashes to `sapphire-24.29.03`**, making `stingray-24.29.06` a high-value sibling target for future differential analysis of `24.29.3` -> `24.29.6` userspace fixes (while noting platform-specific differences between `stingray` and `sapphire`).

---

## 3. Applicable vs. Non-Applicable Community Knowledge

| Discovery / Assumption | Status for Roomba j7 (`sapphire`) | Verification Basis |
|---|---|---|
| SoC is Qualcomm APQ8009 (ARM32) | **Refuted (Applies to Roomba i7 / `lewis` only)** | DTB (`qcom,qcs404-iot`, `qcom,qcs404`, `qcom,qcs405-pinctrl`), `build.prop` (`ro.board.platform=qcs40x`), and `CONFIG_ARM64=y` confirm 64-bit QCS40x (`aarch64`). |
| Stock Roombas do not run ROS 2 | **Refuted for j7 (`sapphire`)** | `/opt/irobot/cleantrack/` ships full ROS 2 (`librcl.so`, `librclcpp.so`, `libfastrtps.so.2.6.4`, `libirobot_events_executor.so`, `libtf2.so`) and 258 custom `brewst` `.msg`/`.srv`/`.action` definitions. |
| PrecisionVision runs purely in the cloud | **Refuted** | On-device Qualcomm SNPE (`libSNPE.so`) runs quantized 640x480 YOLOX (`inference-model.dlc`, 10 MB) on Hexagon DSP for 19 obstacle classes + Sight-Touch classifier, plus CPU TFLite models for scene objects (85 classes), clutter, and MuJoCo-trained RL recovery (`high-center`, `threshold-traverse`). |
| Local MQTT works on port `8883` over TLS | **Verified** | `/opt/irobot/bin/mosquitto` (v1.4.11) + `local_manager` + `tls_bridge_setup_util`; single concurrent local client; requires cloud login for BLID/password retrieval on j7. |
| Aux board MCUs (mobility/safety/power) are unencrypted | **Refuted** | `auxboard_firmware_sapphire.tar.gz` bundles encrypted `.enc` blobs for `EP1`, `PP_EP2`, and `GDGD` (`mobGDF4` = GigaDevice GD32F4 variant) plus encrypted Clean Base dock `.pkg.enc` images. |
| Valetudo supports Roomba j7 | **Refuted** | Valetudo explicitly has zero iRobot support. |
