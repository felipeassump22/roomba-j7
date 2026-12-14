# Sapphire Project — Engenharia Reversa & Continuidade Tecnológica do Roomba j7

[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg)](./LICENSE)
[![Target: Roomba j7 (sapphire)](https://img.shields.io/badge/Target-iRobot%20Roomba%20j7%20(sapphire)-00a86b)](./ARCHITECTURE.md)
[![Firmware Baseline: 24.29.3](https://img.shields.io/badge/Firmware-24.29.3%20(sextant--7.37.0)-informational)](./firmware/manifests/otps_manifest.json)

> **Projeto independente de engenharia reversa, documentação arquitetural, preservação técnica e auditoria algorítmica do iRobot Roomba j7 (`j715020` / plataforma `sapphire`, firmware `24.29.3`).**

---

## Política Legal, Ética e de Segurança

Este repositório segue estritamente princípios de pesquisa aberta, não destrutiva e *clean-room*:

- **Zero material proprietário publicado:** Nenhum arquivo `.signed`, imagem SquashFS, binário ELF extraído, peso de rede neural (`.tflite`, `.dlc`), base do Ghidra ou pseudocódigo descompilado da iRobot está incluído neste repositório (bloqueado por [`.gitignore`](./.gitignore)). Apenas ferramentas autorais de análise, manifestos de metadados/hashes e documentação técnica *clean-room* são versionados.
- **Sem jailbreak nem modificação física:** Este projeto **não** contém exploits, não burla Secure Boot / assinaturas criptográficas, não altera firmwares no robô físico e **nunca** enfraquece mecanismos de segurança física (sensores de queda/cliff, para-choque, wheel-drop ou MCU de segurança).
- **Rigor epistêmico:** Todas as descobertas arquiteturais abaixo são fundamentadas em evidências reproduzíveis obtidas a partir do firmware oficial `sapphire-24.29.03.signed` (verificado criptograficamente contra as assinaturas RSA-4096 da própria iRobot).

---

## Dispositivo & Firmware de Referência

| Atributo | Valor Verificado |
|---|---|
| **Modelo / SKU** | iRobot Roomba j7 (`j715020`) |
| **Codinome da Plataforma** | `sapphire` (placa/SO base `sextant`) |
| **Versão do Produto** | `24.29.3+2024-10-12-90de807ae9a+Firmware-Production+247` |
| **Versão do SO** | `linux+sextant-7.37.0_release+Firmware-Production+247` |
| **Kernel Linux** | `4.14.162` (`aarch64`, SMP PREEMPT, OpenEmbedded/Yocto, Clang 8.0.12, build `2024-12-12 19:01 UTC`, `4.949` opções `IKCONFIG`) |
| **SoC Principal** | **Qualcomm QCS404 / QCS40x** (`qcom,qcs404-iot`, Cortex-A53 64-bit + Hexagon DSP) |
| **Módulo Wi-Fi / BLE** | Qualcomm `WCN3980` (iRobot `AXG-Y1` / FCC `UFE-AXGY1`) |
| **Câmera Frontal** | Câmera UVC 640×480 com ISP Generalplus (`1b3f:8003`, GPIO 94/96) |
| **Arquivo OTA Analisado** | `sapphire-24.29.03.signed` (`253.699.885` bytes / `241,95 MiB`) |
| **SHA-256 do OTA** | `017dbfa4578541228c3503348e8d13920c3bf93351373d49faa087fe4ae43e0a` |
| **Referência Pública** | [`BookCatKid/irobot-firmware-archive` (`firmware-sapphire-24.29.03-017dbfa45785`)](https://github.com/BookCatKid/irobot-firmware-archive/releases/tag/firmware-sapphire-24.29.03-017dbfa45785) |

---

## Principais Descobertas da Engenharia Reversa

### 1. Estrutura do Contêiner OTA `Otps` (`.signed`)
Ao contrário de firmwares totalmente cifrados, `sapphire-24.29.03.signed` utiliza o contêiner TLV proprietário **`Otps`** (`Generated with otagen v2.0`), **não criptografado**, porém protegido por assinaturas digitais **RSA-4096 / SHA-256** (`CN=Code Signing Cert 1 V2A, OU=HBU, O=iRobot Corporation`). Nosso parser [`tools/extraction/extract_otps.py`](./tools/extraction/extract_otps.py) validou com sucesso:
- Assinatura RSA-4096 externa (`Sdat` + `Sign`);
- Todas as **13 assinaturas `Otis`** internas;
- Todos os **13 digests SHA-256 `Iexh`** de cada partição:

| Índice | Key Type | Partição | Formato / Arquitetura | Tamanho |
|---:|---|---|---|---:|
| `00` | `J` | `DEVCFG` | ELF64 AArch64 | 38.640 B |
| `01` | `A` | `TZ` (TrustZone / QSEE) | ELF64 AArch64 | 1.601.536 B |
| `02` | `B` | `RPM` (`RPM.BF`) | ELF32 ARM | 191.264 B |
| `03` | `C` | `ABL` (Android Bootloader) | ELF32 ARM | 151.552 B |
| `04` | `D` | **`SYSTEM`** (rootfs completo, 15.984 entradas) | **SquashFS 4.0 LE (gzip)** | **238.825.472 B** |
| `05` | `E` | **`KERNEL`** (`Image.gz` 24,4 MB + DTB 598 KB) | **Android BootImg** | **9.670.656 B** |
| `06` | `F` | `STUBL` (iRobot Stub Loader) | ELF32 ARM | 1.952.164 B |
| `07` | `G` | `CMNLIB` (TrustZone 32-bit) | ELF32 ARM | 393.896 B |
| `08` | `H` | `CMNLIB64` (TrustZone 64-bit) | ELF64 AArch64 | 511.492 B |
| `09` | `K` | `KM` (Keymaster) | ELF64 AArch64 | 143.666 B |
| `10` | `L` | `PMIC` | ELF32 ARM | 33.976 B |
| `11` | `M` | `STORSEC` | ELF32 ARM | 20.477 B |
| `12` | `N` | `UEFI_SEC` | ELF32 ARM | 128.879 B |

### 2. Arquitetura Geral do Robô

```mermaid
flowchart TB
    subgraph HW["Hardware (Qualcomm QCS40x / Sextant + 3 MCUs Auxiliares)"]
        SOC["Qualcomm QCS404/QCS40x (AArch64 + Hexagon DSP)"]
        CAM["Câmera UVC 640x480 + ISP Generalplus (1b3f:8003)"]
        MCUS["MCUs Auxiliares (firmwares .enc cifrados)<br/>Mobility (EP1/PP_EP2/GD32F4) · Safety · Power + Dock"]
    end

    subgraph OS["Linux 4.14.162 ARM64 + Daemons (/opt/irobot/bin/)"]
        MOSQ["mosquitto v1.4.11 (MQTT 3.1.1 TLS:8883)"]
        DAEMONS["connectivity_manager · local_manager · cloud_manager<br/>network_manager · bluetooth_manager · ota_manager · scheduler"]
    end

    subgraph CT["Stack Robótico (/opt/irobot/cleantrack/ — ROS 2 + FastDDS 2.6.4)"]
        MOBP["libmobility-plugins.so (7,5 MB · 8.217 símbolos)<br/>Wheels · IMU BMI088 · Mouse Óptico · Slip · Cliff · Bumper · Safety"]
        VSLAM["vSLAM & Localização (Ceres + GTSAM GraphSLAM)<br/>VisualOdometryMono · MLDB/BRIEF · RefPoseMap · PMap (SQLite)"]
        MAP["Mapeamento & Portas<br/>GridManager · ElevationGrid · RoomSegMap · door_locator (3D RANSAC)"]
        CV["PrecisionVision & ML On-Device<br/>SNPE DSP: YOLOX 640x480 (19 obstáculos + Sight-Touch)<br/>TFLite CPU: SSD-MobileNetV3 (85 objetos/8 cômodos) + Clutter + RL MuJoCo"]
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

Veja o detalhamento completo em [`ARCHITECTURE.md`](./ARCHITECTURE.md).

### 3. `/opt/irobot/cleantrack/` — O "Cérebro" em ROS 2
Diferente da crença popular de que Roombas comerciais não usam ROS 2, o Roomba j7 roda uma stack completa **ROS 2 + eProsima FastDDS `2.6.4` + `libirobot_events_executor.so`** em AArch64:
- **`cleantrack` (69,8 MB)** preserva **71.321 símbolos C++ dinâmicos** (`.dynsym`) e **`libmobility-plugins.so` (7,5 MB)** preserva **8.217 símbolos** — totalizando **79.538 símbolos demangulados** mapeando toda a estrutura interna.
- **`/opt/irobot/cleantrack/share/brewst/`** contém **258 arquivos `.msg`, `.srv` e `.action` em texto puro**, descrevendo todas as interfaces de SLAM (`SlamSnapshot`, `RobotPoseSnapshot`, `RefPose`, `LocalizationState`), trajetórias (`TrajectoryTree`, `TrajectoryNode`, `PathData`, `ComputePlan`), derrapagem (`SlipStatus`, `SetSlipThresholds`), sensores (`MouseRaw`, `ImuInfo` citando Bosch **BMI088**, `WheelTicks`, `CliffMask`, `BumpMask`) e docking (`ApriltagDock`, `DockEstimation`, `SetDockEstimatorMode`).
- **Modelos de IA rodando 100% no robô (`/opt/irobot/cleantrack/models/`):**
  - **PrecisionVision / ODOA (`inference-model.dlc`, 10 MB — SNPE Hexagon DSP):** YOLOX 640×480 quantizado com **19 classes de obstáculos** (`toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold`) + classificador **Sight-Touch (`go` / `slow`)**.
  - **Scene Understanding (`inference-model.tflite`, 5 MB — TFLite CPU):** SSD-MobileNetV3 com **85 classes de objetos/móveis** e **8 tipos de cômodos**, projetados no mapa 2D com Mean-Shift e modelo log-odds de oclusão.
  - **Recuperação por Aprendizado por Reforço (`ENGINE_RL`, MuJoCo -> TFLite CPU):** Políticas SAC contínuas para escapar de *high-center* (`MotionControl::RLWheelDropReflex`, 35 entradas -> velocidades L/R em `[-300, 300] mm/s`) e travessia de soleiras (`rl-threshold-traversal`, 45 entradas).
  - **Detector de Portas 3D (`vis_edge_map::door_locator`):** Edge Drawing, ponto de fuga vertical, reconstrução de linhas 3D e RANSAC de planos.

### 4. Pistas Preliminares Já Observadas nas Definições ROS 2
Mesmo antes da auditoria completa em C++, a inspeção direta das definições `brewst` revelou duas anomalias concretas para verificação no binário:
1. **`ApriltagDock.action` (`NAV-LOGIC`):** Os códigos de parada `AD_NO_DOCK=4` e `AD_MISALIGNED=4` compartilham o **mesmo valor numérico `4`**, criando ambiguidade diagnóstica no retorno à base.
2. **`Undock.action` (`NAV-MATH`):** O ângulo padrão de giro ao sair da base está definido como `turn_in_place_angle_rad = 3.1514` em vez de $\pi \approx 3.14159$ (+0,56°).

### 5. Disponibilidade da Versão `24.29.6` e Ecossistema
- **Versão `24.29.6`:** Embora a KB 32666 da iRobot mencione `24.29.6` (correção de falso Error 352) para j5/j6/j7, verificamos em 14/12/2026 que **não existe** pacote público `sapphire-24.29.06.signed` no CDN da iRobot (`HTTP 403`) nem no `irobot-firmware-archive`. Contudo, `stingray-24.29.06.signed` (mesma base `qcs40x`/`sextant-7.37.0`, com **11 partições Qualcomm de bootloader/TZ idênticas bit a bit** ao `sapphire-24.29.03`) está disponível para análises diferenciais futuras.
- **Ecossistema & Licenças:** Analisamos 8 repositórios (`morluto/rea`, `BookCatKid/irobot-firmware-archive`, `ia74/roomba_rest980`, `koalazak/dorita980`, `johnnyh1975/ha_roomba_plus`, `joostlek/roombapy`, `Hypfer/Valetudo` e `NationalSecurityAgency/ghidra`) — veja a matriz completa em [`RESEARCH.md`](./RESEARCH.md).

### 6. Estado Realista de Continuidade (Secure Boot vs. Controle Local)
- **Instalação de firmware modificado no hardware original:** Bloqueada pelo **Qualcomm Secure Boot** (`production_fused` eFuses + verificação RSA-4096 em `SBL1`/`TZ`/`STUBL`) e pelos firmwares cifrados (`.enc`) dos 3 MCUs auxiliares. Não existe firmware customizado público nem suporte no Valetudo para o Roomba j7.
- **Caminho prático imediato de continuidade:** Controle e automação **100% locais** via MQTT 3.1.1 sobre TLS na porta `8883` (`pschmitt/roombapy >= 2.0.2` / `ha_roomba_plus`), preservando o uso do j7 mesmo sem a nuvem da iRobot após a extração única das credenciais locais (`BLID` + `password`).

---

## Estrutura do Repositório

```text
sapphire-project/
├── ARCHITECTURE.md                  # Arquitetura técnica completa + diagramas Mermaid
├── RESEARCH.md                      # Auditoria de 8 repositórios, licenças SPDX e status da 24.29.6
├── ROADMAP.md                       # Milestones M0 -> M4
├── AGENTS.md                        # Manual de operação multiagente e regras de segurança
├── LICENSE                          # Licença MIT (ferramentas e documentação autoral)
├── requirements.txt                 # Dependências Python do ambiente de RE
├── docs/
│   └── ENVIRONMENT_INVENTORY.md     # Inventário validado do toolchain (Windows + WSL2)
├── firmware/
│   └── manifests/
│       ├── otps_manifest.json       # Manifesto verificado das 13 partições + hashes + cert X.509
│       └── rootfs_inventory.json    # Inventário completo das 15.984 entradas do SquashFS
├── tools/
│   ├── extraction/
│   │   ├── extract_otps.py          # Parser, verificador RSA-4096/SHA-256 e extrator de Otps (.signed)
│   │   └── inventory_squashfs.py    # Inventariador SquashFS cross-platform (sem exigir mount/root)
│   ├── decompilation/
│   │   └── decompile_incremental.py # Pipeline headless PyGhidra + Ghidra 12.2 com cache SHA-256
│   └── automation/
│       └── run_recon.py             # Orquestrador reproduzível de extração, descompilação e testes
├── research/
│   ├── navigation/README.md         # MotionControl, bfw, walle, snake, koz_overseer, docking
│   ├── slam/README.md               # vSLAM (MLDB/BRIEF), Ceres, GTSAM GraphSLAM, BMI088, MouseRaw
│   ├── mapping/README.md            # GridManager, ElevationGrid, RoomSegMap, door_locator 3D, PMap
│   ├── path-planning/README.md      # RoomsegHybrid, OpenAreaPlanner, MultiRankTask, TrajectoryTree
│   └── computer-vision/README.md    # ODOA YOLOX SNPE (19 classes), VSU (85 classes), RL MuJoCo
├── audits/
│   ├── AUDIT_METHODOLOGY.md         # Taxonomia de 12 defeitos + protocolo multiagente zero-trust
│   └── FIRST_NAVIGATION_AUDIT_PLAN.md # Plano dos 4 Work Packages da Auditoria #1
└── tests/
    └── test_firmware_integrity.py   # Suíte pytest de validação de integridade dos manifestos
```

---

## Como Reproduzir o Ambiente e as Análises

### Pré-requisitos
- **Python 3.12+**
- **Ghidra 12.2+** (`GHIDRA_INSTALL_DIR`) + **JDK 25 64-bit** (`JAVA_HOME`)
- **Linux ou WSL2 Ubuntu 24.04** com `squashfs-tools`, `binutils-multiarch`, `binwalk`, `unblob`, `radare2`, `qemu-user-static`, `gdb-multiarch`, `cppcheck`
- **Opcional:** REA CLI (`npm i -g rea-agents`)
- Sua própria cópia local de `sapphire-24.29.03.signed` colocada em `firmware/original/sapphire-24.29.03.signed` (gitignored).

### Execução

```powershell
# 1. Criar ambiente virtual Python e instalar dependências
python -m venv .venv
.\.venv\Scripts\pip.exe install -r requirements.txt

# 2. Verificar assinaturas RSA-4096/SHA-256 e extrair as 13 partições do Otps
.\.venv\Scripts\python.exe .\tools\extraction\extract_otps.py `
  .\firmware\original\sapphire-24.29.03.signed `
  -o .\firmware\extracted\partitions `
  -m .\firmware\manifests\otps_manifest.json

# 3. Extrair o rootfs SquashFS (no Linux / WSL2)
unsquashfs -d firmware/extracted/rootfs firmware/extracted/partitions/04_system.squashfs

# 4. Rodar descompilação headless incremental com cache SHA-256 (ex.: plugins de mobilidade/derrapagem)
.\.venv\Scripts\python.exe .\tools\decompilation\decompile_incremental.py `
  .\firmware\extracted\rootfs\opt\irobot\cleantrack\lib\libmobility-plugins.so `
  --project-dir .\reverse-engineering\ghidra `
  --project-name libmobility_plugins `
  --output-dir .\reverse-engineering\decompiled `
  --filter "SlipPlugin|WheelsPlugin|SafetyPlugin|ImuPlugin|MousePlugin|CliffPlugin|BumperPlugin|StallPlugin|WheelDropPlugin"

# 5. Executar testes de integridade
.\.venv\Scripts\pytest.exe -v .\tests
```

---

## Créditos e Referências
- [`BookCatKid/irobot-firmware-archive`](https://github.com/BookCatKid/irobot-firmware-archive) (MIT) — arquivo histórico e catálogo de firmwares iRobot
- [`morluto/rea`](https://github.com/morluto/rea) (MIT) — Reverse Engineer Anything
- [`NationalSecurityAgency/ghidra`](https://github.com/NationalSecurityAgency/ghidra) (Apache-2.0) — Ghidra SRE Framework
- [`pschmitt/roombapy`](https://github.com/pschmitt/roombapy) & [`johnnyh1975/ha_roomba_plus`](https://github.com/johnnyh1975/ha_roomba_plus) (MIT) — controle local MQTT/TLS para Roomba
