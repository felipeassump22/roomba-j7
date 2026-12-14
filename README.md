<div align="center">

<img src="./docs/assets/banner.png" alt="Sapphire Project — Roomba j7 Reverse Engineering & Robotics Architecture" width="100%" />

<br />

# Sapphire Project — Roomba j7 (`sapphire`)

**Engenharia Reversa, Arquitetura Robótica, Preservação de Firmware e Auditoria Algorítmica do iRobot Roomba j7 (`j715020`)**

[![License: MIT](https://img.shields.io/badge/License-MIT-38bdf8?style=for-the-badge)](./LICENSE)
[![Firmware](https://img.shields.io/badge/Firmware-24.29.3%20(sextant--7.37.0)-0ea5e9?style=for-the-badge)](./firmware/manifests/otps_manifest.json)
[![SoC](https://img.shields.io/badge/SoC-Qualcomm%20QCS404%20ARM64-10b981?style=for-the-badge)](./ARCHITECTURE.md)
[![Middleware](https://img.shields.io/badge/Middleware-ROS%202%20%2B%20FastDDS-6366f1?style=for-the-badge)](./research/navigation/README.md)
[![Tests](https://img.shields.io/badge/Integrity%20Tests-pytest%20passing-22c55e?style=for-the-badge)](./tests/test_firmware_integrity.py)

<p>
  <a href="#-em-números">Em Números</a> •
  <a href="#-arquitetura-do-roomba-j7">Arquitetura</a> •
  <a href="#-anatomia-do-firmware-otps">Firmware Otps</a> •
  <a href="#-visão-computacional-e-ia-on-device">Visão &amp; IA</a> •
  <a href="#-achados-preliminares">Achados</a> •
  <a href="#-ecossistema-e-24296">Ecossistema</a> •
  <a href="#-como-reproduzir">Reproduzir</a> •
  <a href="#-roadmap">Roadmap</a>
</p>

</div>

---

> [!IMPORTANT]
> **Política de Pesquisa Aberta, Legal e Não Destrutiva**
> - **Zero material proprietário publicado:** Nenhum arquivo `.signed`, imagem SquashFS, binário ELF extraído, peso de modelo ML (`.tflite` / `.dlc`), base Ghidra ou pseudocódigo descompilado da iRobot está neste repositório (bloqueado via [`.gitignore`](./.gitignore)). Apenas ferramentas autorais, manifestos de hashes/metadados e documentação técnica *clean-room* são versionados.
> - **Sem jailbreak e sem risco ao hardware físico:** Este projeto **não** inclui exploits, não contorna Secure Boot ou assinaturas RSA-4096, não instala firmware modificado em robôs físicos e **nunca** desativa mecanismos de segurança física (sensores de queda, para-choque, wheel-drop ou MCU de segurança).

---

## 📊 Em Números

| Métrica Extraída de `sapphire-24.29.03.signed` | Valor Verificado | Evidência |
|---|---:|---|
| **Tamanho / SHA-256 do OTA** | `241,95 MiB` (`017dbfa45785...`) | [`otps_manifest.json`](./firmware/manifests/otps_manifest.json) |
| **Assinaturas RSA-4096 / SHA-256 Verificadas** | `1 externa + 13 internas (100% OK)` | [`extract_otps.py`](./tools/extraction/extract_otps.py) |
| **Opções `IKCONFIG` Recuperadas do Kernel** | `4.949` (`Linux 4.14.162 ARM64`) | REA `inspect_kernel_build_config` |
| **Entradas no RootFS SquashFS 4.0** | `15.984` arquivos/diretórios/links | [`rootfs_inventory.json`](./firmware/manifests/rootfs_inventory.json) |
| **Símbolos C++ Demangulados (`cleantrack` + `mobility`)** | **`79.538`** (`71.321` + `8.217`) | GNU `nm -D -C` |
| **Interfaces ROS 2 `brewst` (`.msg`/`.srv`/`.action`)** | **`258`** definições em texto puro | [`ARCHITECTURE.md`](./ARCHITECTURE.md) |
| **Classes de Obstáculos & Objetos On-Device** | **`19` ODOA + `85` VSU + `8` cômodos** | [`research/computer-vision/`](./research/computer-vision/README.md) |
| **Políticas de Aprendizado por Reforço (MuJoCo)** | **`2` famílias** (*high-center* & *threshold*) | TFLite `ENGINE_RL` |

---

## 🧬 Dispositivo & Identidade de Build

| Campo | Valor Confirmado no Firmware |
|---|---|
| **Modelo / SKU** | iRobot Roomba j7 (`j715020`) |
| **Plataforma / Board** | `sapphire` / `sextant` (`qcs40x-irobot-distro-fullstack-noselinux-development`) |
| **SoC Principal** | **Qualcomm QCS404 / QCS40x** (`qcom,qcs404-iot`, Quad Cortex-A53 64-bit + Hexagon DSP) |
| **Wi-Fi / Bluetooth** | Qualcomm **WCN3980** (módulo iRobot `AXG-Y1` / FCC `UFE-AXGY1`) |
| **Câmera & ISP** | Câmera frontal UVC `640×480` + ISP Generalplus (`1b3f:8003`, GPIO 94/96) |
| **IMU & Odometria** | Giroscópio/Acelerômetro **Bosch BMI088**, encoders de roda e sensor óptico de piso (`MouseRaw`) |
| **MCUs Auxiliares** | 3 MCUs dedicados (**Mobility** `EP1`/`PP_EP2`/`GD32F4`, **Safety**, **Power**) + MCU da **Clean Base** |
| **Versão do Produto** | `24.29.3+2024-10-12-90de807ae9a+Firmware-Production+247` |
| **Versão do SO** | `linux+sextant-7.37.0_release+Firmware-Production+247` (`OS_BUILD_TIMESTAMP=20241212185934`) |
| **Kernel Linux** | `Linux 4.14.162` (`aarch64`, OpenEmbedded/Yocto, Clang `8.0.12`, `SECCOMP_FILTER=y`, `STACKPROTECTOR_STRONG=y`, SELinux desativado) |

---

## 🏗️ Arquitetura do Roomba j7

<div align="center">
  <img src="./docs/assets/architecture-visual.png" alt="Roomba j7 — Pilha Arquitetural Hardware até IA" width="92%" />
</div>

<br />

Diferente de afirmações genéricas de que Roombas de produção não rodam ROS 2, a análise direta de `/opt/irobot/cleantrack/` comprovou que o Roomba j7 executa uma pilha completa **ROS 2 + eProsima FastDDS `2.6.4` + `libirobot_events_executor.so`** em AArch64, integrada a um broker **Mosquitto** local (MQTT 3.1.1 sobre TLS na porta `8883`) e a três microcontroladores auxiliares de tempo real.

```mermaid
flowchart TB
    subgraph HW["⚙️ Hardware — Qualcomm QCS40x + 3 MCUs Auxiliares"]
        SOC["Qualcomm QCS404 / QCS40x<br/>ARM64 Cortex-A53 + Hexagon DSP"]
        CAM["Câmera Frontal UVC 640×480<br/>ISP Generalplus (1b3f:8003)"]
        MCUS["MCUs Auxiliares (firmwares .enc cifrados)<br/>Mobility (EP1/PP_EP2/GD32F4) · Safety · Power · Clean Base"]
    end

    subgraph OS["🐧 Linux 4.14.162 ARM64 + Conectividade (/opt/irobot/bin/)"]
        MOSQ["mosquitto v1.4.11<br/>MQTT 3.1.1 Local (TLS :8883)"]
        DAEMONS["connectivity_manager · local_manager · cloud_manager<br/>network_manager · bluetooth_manager · ota_manager · scheduler"]
    end

    subgraph CT["🤖 Stack Robótico — /opt/irobot/cleantrack/ (ROS 2 + FastDDS)"]
        MOBP["libmobility-plugins.so (7,5 MB · 8.217 símbolos)<br/>Wheels · IMU BMI088 · Mouse Óptico · Slip · Cliff · Bumper · Safety"]
        VSLAM["vSLAM & Localização (Ceres + GTSAM)<br/>VisualOdometryMono · MLDB/BRIEF · GraphSLAM · RefPoseMap · SQLite PMap"]
        MAP["Mapeamento & Portas<br/>GridManager · ElevationGrid · RoomSegMap · door_locator (3D RANSAC)"]
        CV["Visão Computacional & ML On-Device<br/>SNPE DSP: YOLOX 640×480 (19 obstáculos + Sight-Touch)<br/>TFLite CPU: SSD-MobileNetV3 (85 objetos / 8 cômodos) + Clutter + RL MuJoCo"]
        PLAN["Planejamento, Cobertura & Docking<br/>RoomsegHybrid · OpenAreaPlanner · MultiRankTask · TrajectoryTree<br/>snake · walle · koz_overseer · ApriltagDock"]
    end

    SOC --- OS
    CAM -->|V4L2| VSLAM & CV
    MCUS <-->|Protocolo Serial| MOBP
    DAEMONS <--> MOSQ
    MOSQ <--> CT
    MOBP <--> VSLAM & PLAN
    VSLAM & MAP & CV <--> PLAN
```

> [!TIP]
> Para a visão detalhada de inicialização (`start-connectivity.sh`, `start-cleantrack.sh`, `sei.sh`), fluxo completo de sensores até atuadores e perfil de hardening ELF via REA, consulte [`ARCHITECTURE.md`](./ARCHITECTURE.md).

---

## 📦 Anatomia do Firmware `Otps`

O arquivo `sapphire-24.29.03.signed` utiliza o formato TLV proprietário **`Otps`** (`Generated with otagen v2.0`). Ele **não é criptografado**, mas cada partição (`Otim`) possui metadados assinados (`Otis` — **RSA-4096 / SHA-256**, `CN=Code Signing Cert 1 V2A, OU=HBU, O=iRobot Corporation`) e hash SHA-256 individual (`Iexh`).

<details>
<summary><strong>📂 Ver tabela completa das 13 partições extraídas e verificadas criptograficamente</strong></summary>

| Índice | Key Type | Partição | Formato / Arquitetura | Tamanho (Bytes) | SHA-256 & RSA-4096 |
|---:|---|---|---|---:|:---:|
| `00` | `J` | `DEVCFG` | ELF64 AArch64 | 38.640 | ✅ Verified |
| `01` | `A` | `TZ` (TrustZone / QSEE) | ELF64 AArch64 | 1.601.536 | ✅ Verified |
| `02` | `B` | `RPM` (`RPM.BF`) | ELF32 ARM | 191.264 | ✅ Verified |
| `03` | `C` | `ABL` (Android Bootloader) | ELF32 ARM | 151.552 | ✅ Verified |
| `04` | `D` | **`SYSTEM`** (RootFS, 15.984 entradas) | **SquashFS 4.0 LE (gzip)** | **238.825.472** | ✅ Verified |
| `05` | `E` | **`KERNEL`** (`Image.gz` 24,4 MB + DTB 598 KB) | **Android BootImg** | **9.670.656** | ✅ Verified |
| `06` | `F` | `STUBL` (iRobot Stub Loader) | ELF32 ARM | 1.952.164 | ✅ Verified |
| `07` | `G` | `CMNLIB` (TrustZone 32-bit) | ELF32 ARM | 393.896 | ✅ Verified |
| `08` | `H` | `CMNLIB64` (TrustZone 64-bit) | ELF64 AArch64 | 511.492 | ✅ Verified |
| `09` | `K` | `KM` (Keymaster) | ELF64 AArch64 | 143.666 | ✅ Verified |
| `10` | `L` | `PMIC` | ELF32 ARM | 33.976 | ✅ Verified |
| `11` | `M` | `STORSEC` | ELF32 ARM | 20.477 | ✅ Verified |
| `12` | `N` | `UEFI_SEC` | ELF32 ARM | 128.879 | ✅ Verified |

</details>

<details>
<summary><strong>🧠 Ver mapa dos principais namespaces C++ identificados em <code>cleantrack</code> (71.321 símbolos)</strong></summary>

| Subsistemas / Namespaces | Símbolos | Função Arquitetural |
|---|---:|---|
| `ceres` · `gtsam` (`Pose3`) | `1.451` / `1.018` | Otimização não linear, Bundle Adjustment e Factor-Graph SLAM |
| `slam::*` · `SLAMBackend` · `SLAM_State` | `1.519+` | `VisualOdometryMono`, extratores `MLDB`/`BRIEF`, `GraphSLAM`, `ObsValidator`, `RefPoseMap` |
| `coverage::*` · `strategy::*` | `1.811+` | `RoomsegHybridCoverageStrategy`, `OpenAreaPlanner`, `MultiRankTask`, `CoverageStatesTracker` |
| `mapping::*` · `roomseg::*` · `semantic::*` | `1.766+` | `GridManager`, `SpatialMapperCompound`, `ProbOccPropCellInternal`, `RoomSegMap`, `RegionGraph` |
| `MotionControl::*` · `bfw::*` · `walle` · `snake` | `1.265+` | Controle de movimento, `RLWheelDropReflex`, *Behavior Framework*, seguimento de parede e faixas |
| `vis_edge_map::door_locator` | `342` | Detecção geométrica 3D de portas (Edge Drawing + ponto de fuga + RANSAC) |
| `save_load::*` · `persistent::*` | `571+` | Persistência de Smart Maps (`PMapManager`, `MapDatabaseManagerSQLite`) |
| `docking::*` · `DockTracking::*` · `koz_overseer` | `454+` | Retorno à base via AprilTag/IR/BLE e gerenciamento de Keep-Out Zones |

</details>

---

## 👁️ Visão Computacional e IA On-Device

O Roomba j7 executa toda a sua pilha de percepção e recuperação por Aprendizado por Reforço **localmente no hardware**, via iRobot Inference Engine v3.0 (`libSNPE.so` + `libirobot-tensorflowlite.so`):

| Modelo | Framework & Acelerador | Entrada | Tamanho | Finalidade |
|---|---|---|---:|---|
| **PrecisionVision (ODOA)** | **SNPE / Hexagon DSP** | `1×480×640×3` | `10,03 MB` | **YOLOX** quantizado (strides 8/16/32) com **19 classes de obstáculos** + classificador **Sight-Touch (`go`/`slow`)** |
| **Scene Understanding (VSU)** | **TFLite / CPU** | `1×480×640×3` | `4,99 MB` | **SSD-MobileNetV3** com **85 objetos/móveis** e **8 tipos de cômodos**, projetados no mapa com Mean-Shift + oclusão log-odds |
| **High-Center Escape (RL)** | **TFLite / CPU (`ENGINE_RL`)** | `1×35` | `275 KB – 4,29 MB` | Políticas **SAC treinadas no MuJoCo** (5 frames de `wheel_drop`, `pitch`, `roll`, `bump` → velocidades L/R `[-300, 300] mm/s`) |
| **Threshold Traversal (RL)** | **TFLite / CPU (`ENGINE_RL`)** | `1×45` | `4,31 MB` | Política RL treinada no MuJoCo (5 frames de pose + velocidades medidas/comandadas → travessia de soleiras) |
| **Clutter Classifier** | **TFLite / CPU** | `1×21×21×1` | `30,9 KB` | Mini CNN binária (`clutter` vs `no-clutter`) |
| **Door Locator (Geométrico)** | **C++ (`vis_edge_map`)** | `640×480` | — | Edge Drawing + vanishing point + reconstrução de linhas 3D + RANSAC |

<details>
<summary><strong>🏷️ Ver taxonomia exata das 19 classes ODOA e 8 classes de cômodos</strong></summary>

- **ODOA (`irobot_objects_v6_subset_prod_odoa_v2`, 19 classes):** `toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold`.
- **Sight-Touch (`irobot_sight_touch_v1`):** `go`, `slow`.
- **Classificador de Cômodos (`irobot_rooms_prod_v1`, 8 classes):** `living_room`, `bedroom`, `kitchen`, `dining_room`, `hallway`, `bathroom`, `staircase`, `office`.
- **VSU (`irobot_objects_prod_vsu_v1`, 85 classes):** inclui `bed`, `sofa`, `toilet`, `table/dining`, `chair/*`, `doorway/open`, `doorway/closed`, `stairs/going_down`, `stairs/going_up`, `refrigerator`, `oven`, `dishwasher`, `washing_machine_or_dryer`, entre outros.

</details>

---

## 🔍 Achados Preliminares & Descompilação Headless

### Pipeline Incremental de Descompilação (PyGhidra + Ghidra 12.2)
Construímos e validamos o pipeline [`tools/decompilation/decompile_incremental.py`](./tools/decompilation/decompile_incremental.py) com projetos persistentes do Ghidra, cache por SHA-256 (`decompile_cache.json`) e exportação filtrada por módulo para otimizar o uso de contexto em auditorias multiagente:
- ✅ `ota_manager` — **60 funções** descompiladas em `20,6s` (com *cache hit* instantâneo validado);
- ✅ `libmobility-plugins.so` — **65 funções em 10 módulos** (`SlipPlugin`, `WheelsPlugin`, `SafetyPlugin`, `ImuPlugin`, `MousePlugin`, `CliffPlugin`, `BumperPlugin`, `StallPlugin`, `WheelDropPlugin`, `class_loader_impl`).

### Pistas Concretas já Observadas nos Schemas ROS 2 `brewst`
Antes mesmo da auditoria profunda em C++ (Milestone 1), duas anomalias reais foram identificadas nas definições `.action` do firmware:

| ID | Categoria | Localização | Observação Verificada |
|---|---|---|---|
| **Lead #1** | `NAV-LOGIC` | `brewst/action/ApriltagDock.action` | `AD_NO_DOCK=4` e `AD_MISALIGNED=4` compartilham exatamente o **mesmo código numérico (`4`)**, tornando os dois modos de falha indistinguíveis em `stop_reason`. |
| **Lead #2** | `NAV-MATH` | `brewst/action/Undock.action` | O giro de 180° ao sair da base usa `turn_in_place_angle_rad = 3.1514` em vez de $\pi \approx 3.14159$ (+0,56°). |

---

## 🌐 Ecossistema, Versão `24.29.6` e Continuidade Real

> [!NOTE]
> A auditoria completa de licenças (SPDX) e compatibilidade dos 8 repositórios estudados está em [`RESEARCH.md`](./RESEARCH.md).

- **Disponibilidade da `24.29.6` (verificada em 14/12/2026):** Embora a KB 32666 da iRobot liste `24.29.6` (correção de falso Error 352) para j5/j6/j7, **não existe** `sapphire-24.29.06.signed` público no CDN da iRobot (`HTTP 403`) nem no `irobot-firmware-archive`. Contudo, **`stingray-24.29.06.signed`** compartilha a mesma base `qcs40x`/`sextant-7.37.0` e tem **as 11 partições Qualcomm de bootloader/TZ idênticas bit a bit** ao `sapphire-24.29.03`, servindo como referência para análise diferencial.
- **Valetudo:** Zero suporte a qualquer modelo iRobot/Roomba.
- **Secure Boot vs. Continuidade Prática:**
  - **Firmware modificado no hardware original:** Bloqueado por hardware (**Qualcomm Secure Boot**, eFuses `production_fused`, verificação RSA-4096 em `SBL1`/`TZ`/`STUBL` e MCUs auxiliares cifrados `.enc`).
  - **Caminho prático imediato:** Controle e orquestração **100% locais via MQTT 3.1.1 / TLS porta `8883`** usando `pschmitt/roombapy >= 2.0.2` ou `johnnyh1975/ha_roomba_plus` (após obter `BLID` + `password` uma única vez pela conta iRobot).

---

## 🗂️ Estrutura do Repositório

```text
roomba-j7/
├── docs/
│   ├── assets/                        # Banner e ilustração arquitetural (Nano Banana)
│   └── ENVIRONMENT_INVENTORY.md       # Inventário validado do toolchain (Windows + WSL2)
├── firmware/
│   └── manifests/
│       ├── otps_manifest.json         # Manifesto verificado das 13 partições + SHA-256 + cert X.509
│       └── rootfs_inventory.json      # Inventário das 15.984 entradas do SquashFS
├── tools/
│   ├── extraction/
│   │   ├── extract_otps.py            # Parser, verificador RSA-4096/SHA-256 e extrator de Otps
│   │   └── inventory_squashfs.py      # Inventário SquashFS cross-platform (sem exigir mount/root)
│   ├── decompilation/
│   │   └── decompile_incremental.py   # Pipeline PyGhidra + Ghidra 12.2 com cache SHA-256
│   └── automation/
│       └── run_recon.py               # Runner reproduzível de extração, descompilação e testes
├── research/
│   ├── navigation/README.md           # MotionControl, bfw, walle, snake, koz_overseer, docking
│   ├── slam/README.md                 # vSLAM (MLDB/BRIEF), Ceres, GTSAM, BMI088, MouseRaw
│   ├── mapping/README.md              # GridManager, ElevationGrid, RoomSegMap, door_locator 3D
│   ├── path-planning/README.md        # RoomsegHybrid, OpenAreaPlanner, MultiRankTask, TrajectoryTree
│   └── computer-vision/README.md      # ODOA YOLOX SNPE (19), VSU (85), RL MuJoCo
├── audits/
│   ├── AUDIT_METHODOLOGY.md           # Taxonomia de 12 defeitos + protocolo multiagente zero-trust
│   └── FIRST_NAVIGATION_AUDIT_PLAN.md # Plano dos 4 Work Packages da Auditoria #1
├── tests/
│   └── test_firmware_integrity.py     # Suíte pytest de validação de integridade
├── ARCHITECTURE.md                    # Arquitetura completa + diagramas Mermaid
├── RESEARCH.md                        # Pesquisa do ecossistema, licenças SPDX e 24.29.6
├── ROADMAP.md                         # Milestones M0 -> M4
├── AGENTS.md                          # Manual operacional para agentes de IA
├── requirements.txt                   # Dependências Python
└── LICENSE                            # MIT License
```

---

## 🚀 Como Reproduzir

### Pré-requisitos
- **Python 3.12+**, **Ghidra 12.2+** (`GHIDRA_INSTALL_DIR`) e **JDK 25 64-bit** (`JAVA_HOME`)
- **Linux ou WSL2 Ubuntu 24.04** com `squashfs-tools`, `binutils-multiarch`, `binwalk`, `unblob`, `radare2`, `qemu-user-static`, `gdb-multiarch`, `cppcheck`
- **Opcional:** REA CLI (`npm i -g rea-agents`)
- Sua própria cópia local de `sapphire-24.29.03.signed` em `firmware/original/sapphire-24.29.03.signed` *(gitignored)*.

### Comandos

```powershell
# 1. Clonar e configurar o ambiente Python
git clone https://github.com/felipeassump22/roomba-j7.git
cd roomba-j7
python -m venv .venv
.\.venv\Scripts\pip.exe install -r requirements.txt

# 2. Verificar assinaturas RSA-4096/SHA-256 e extrair as 13 partições do Otps
.\.venv\Scripts\python.exe .\tools\extraction\extract_otps.py `
  .\firmware\original\sapphire-24.29.03.signed `
  -o .\firmware\extracted\partitions `
  -m .\firmware\manifests\otps_manifest.json

# 3. Extrair o RootFS SquashFS (Linux / WSL2)
unsquashfs -d firmware/extracted/rootfs firmware/extracted/partitions/04_system.squashfs

# 4. Rodar descompilação headless incremental com cache SHA-256
.\.venv\Scripts\python.exe .\tools\decompilation\decompile_incremental.py `
  .\firmware\extracted\rootfs\opt\irobot\cleantrack\lib\libmobility-plugins.so `
  --project-dir .\reverse-engineering\ghidra `
  --project-name libmobility_plugins `
  --output-dir .\reverse-engineering\decompiled `
  --filter "SlipPlugin|WheelsPlugin|SafetyPlugin|ImuPlugin|MousePlugin|CliffPlugin|BumperPlugin|StallPlugin|WheelDropPlugin"

# 5. Validar a suíte de testes de integridade
.\.venv\Scripts\pytest.exe -v .\tests
```

---

## 🗺️ Roadmap

| Milestone | Status | Objetivo |
|---|:---:|---|
| **M0 — Ambiente, Preservação & Reconhecimento** | ✅ Concluído | Toolchain Windows + WSL2, extração `Otps`/SquashFS/Kernel, mapa arquitetural, pipeline PyGhidra e arquivo público. |
| **M1 — Primeira Auditoria de Navegação** | 🔜 Próximo | Auditoria multiagente em 4 frentes (Mobilidade/Derrapagem, vSLAM, Cobertura/KOZ, Docking/RL) + Verificador independente. |
| **M2 — Simulador *Clean-Room*** | ⏳ Planejado | Simulador cinemático compatível com interfaces `brewst` para reproduzir defeitos e validar melhorias algorítmicas. |
| **M3 — Análise Diferencial & Telemetria Local** | ⏳ Planejado | Diff com builds históricos / `stingray-24.29.06` + correlação read-only via MQTT local (`roombapy`). |
| **M4 — Continuidade Comunitária Aberta** | ⏳ Planejado | Ferramentas *clean-room* (orquestrador local de micro-missões, telemetria, servidor MCP e documentação ROS 2 aberta). |

Veja o plano completo em [`ROADMAP.md`](./ROADMAP.md) e [`audits/FIRST_NAVIGATION_AUDIT_PLAN.md`](./audits/FIRST_NAVIGATION_AUDIT_PLAN.md).

---

<div align="center">
  <sub>Documentação e ferramentas autorais licenciadas sob <a href="./LICENSE">MIT</a> • Baseado em evidências verificáveis da plataforma <code>sapphire</code> (`24.29.3`)</sub>
</div>
