<div align="center">

<img src="./docs/assets/banner.png" alt="Inside Roomba j7 — Open Educational Project: Explore How It Works & Build Smart Cloud Automations" width="100%" />

<br />

# Inside Roomba j7 (`sapphire`)

**Um projeto aberto e educativo para estudar como o Roomba j7 funciona por dentro — e capacitar qualquer pessoa a criar automações mais inteligentes via Nuvem e Casa Inteligente.**

[![License: MIT](https://img.shields.io/badge/License-MIT-78BE20?style=for-the-badge&logo=open-source-initiative&logoColor=white)](./LICENSE)
[![Purpose: Educational](https://img.shields.io/badge/Purpose-Open%20Educational%20Study-5CA904?style=for-the-badge)](./ARCHITECTURE.md)
[![Automation](https://img.shields.io/badge/Cloud%20%26%20Local-Smart%20Automation-2E7D32?style=for-the-badge)](./RESEARCH.md)
[![Firmware Baseline](https://img.shields.io/badge/Study%20Baseline-24.29.3-1B2420?style=for-the-badge)](./firmware/manifests/otps_manifest.json)
[![Tests](https://img.shields.io/badge/Tests-pytest%20passing-78BE20?style=for-the-badge)](./tests/test_firmware_integrity.py)

<p>
  <a href="#-sobre-o-projeto">Sobre</a> •
  <a href="#-como-o-roomba-j7-funciona">Como Funciona</a> •
  <a href="#-como-melhorar-e-automatizar-o-seu-robô">Automação &amp; Nuvem</a> •
  <a href="#-o-que-descobrimos-por-dentro">Descobertas</a> •
  <a href="#-como-estudar-e-contribuir">Estudar &amp; Contribuir</a> •
  <a href="#-roadmap">Roadmap</a>
</p>

</div>

---

## 🌱 Sobre o Projeto

Este repositório é um **estudo aberto, colaborativo e exclusivamente educativo** sobre o **iRobot Roomba j7 (`j715020` / plataforma `sapphire`)**.

Nosso objetivo é tornar acessível para estudantes, entusiastas de robótica e criadores de casa inteligente:
1. **Entender como um robô aspirador moderno "enxerga" e navega** — como câmera, sensores, mapas de cômodos e inteligência artificial trabalham juntos no dia a dia;
2. **Aprender arquitetura de robótica real** através de documentação clara, diagramas visuais e ferramentas reproduzíveis de análise;
3. **Criar e compartilhar melhorias e automações** através da **Nuvem, Home Assistant e integrações locais/MQTT**, permitindo que qualquer pessoa adapte e evolua a experiência do seu robô sem precisar alterar o hardware original.

> [!NOTE]
> **Compromisso Educativo, Legal e Seguro**
> - **Aberto para estudo e contribuição:** Toda a documentação e as ferramentas autorais deste repositório estão sob licença **MIT** — qualquer pessoa pode estudar, clonar, adaptar e sugerir melhorias.
> - **Zero arquivos proprietários publicados:** Nenhum firmware original (`.signed`), binário extraído, modelo de IA proprietário ou código descompilado da iRobot é distribuído aqui (bloqueado em [`.gitignore`](./.gitignore)).
> - **100% não destrutivo:** Este projeto não realiza jailbreak, não altera o firmware do robô físico e respeita integralmente todos os mecanismos de segurança de fábrica.

---

## 🧩 Como o Roomba j7 Funciona

<div align="center">
  <img src="./docs/assets/architecture-visual.png" alt="How Roomba j7 Works — Sensors & Motors, Smart Core, Vision & Mapping, Cloud & Automation" width="90%" />
</div>

<br />

Em linguagem simples, o Roomba j7 funciona em **4 camadas integradas**:

| Camada | O que faz no dia a dia | O que existe por baixo |
|---|---|---|
| **1. Sensores & Motores** | Move as rodas, detecta escadas/degraus, toques no para-choque, tapetes, sujeira e estado da bateria | 3 controladores dedicados (**Mobilidade**, **Segurança Física** e **Energia**), sensores de roda, giroscópio **Bosch BMI088** e sensor óptico de piso |
| **2. Núcleo Inteligente** | Coordena todos os processos do robô em tempo real | Processador **Qualcomm QCS404** (ARM64) rodando **Linux 4.14** + arquitetura modular em **ROS 2** |
| **3. Visão & Mapeamento** | Enxerga obstáculos à frente, constrói o mapa da casa, identifica cômodos e encontra a base | Câmera frontal `640×480` + IA local para **19 obstáculos**, **85 objetos/móveis**, **8 tipos de cômodo**, reconhecimento de portas e retorno visual à base |
| **4. Nuvem & Automação** | Permite controlar por aplicativo, sincronizar mapas, agendar limpezas e integrar com casa inteligente | Conectividade Wi-Fi/BLE, APIs de Nuvem da iRobot e protocolo **MQTT/TLS local** (`porta 8883`) compatível com Home Assistant |

---

## ☁️ Como Melhorar e Automatizar o seu Robô

Como o firmware de fábrica do j7 é assinado digitalmente pela iRobot (Secure Boot), **o caminho mais poderoso, seguro e acessível para qualquer pessoa melhorar o robô hoje** é através de **integrações de Nuvem, Automação e Orquestração Inteligente**:

- **🏠 Integração com Casa Inteligente (Home Assistant):** Usando projetos abertos da comunidade compatíveis com o j7 — como [`ha_roomba_plus`](https://github.com/johnnyh1975/ha_roomba_plus) (MIT) e [`pschmitt/roombapy`](https://github.com/pschmitt/roombapy) (MIT) — você combina controle local rápido com mapas e favoritos da nuvem.
- **🧠 Orquestração de Micro-Missões:** Em vez de mandar o robô limpar a casa inteira de uma vez (onde a bateria cai e o mapeamento acumula desvios), você pode automatizar limpezas por blocos curtos de 1 a 2 cômodos, pausar durante reuniões, limpar apenas quando ninguém está em casa ou enviar alertas inteligentes se ele travar.
- **📈 Diagnóstico e Otimização Real:** Saber exatamente o que a câmera do j7 consegue (e não consegue) reconhecer ajuda a configurar rotinas, zonas proibidas e iluminação de forma muito mais eficiente.
- **🔬 Estudo e Simulação Aberta:** Pesquisadores e estudantes podem usar o mapeamento arquitetural deste repositório para estudar robótica moderna (ROS 2, vSLAM, planejamento de cobertura e aprendizado por reforço) e testar ideias em simulação.

---

## 🔬 O que Descobrimos por Dentro

Abaixo está o resumo consolidado do nosso estudo técnico sobre a versão de referência **`24.29.3`** (`sapphire-24.29.03.signed`):

### Destaques em Números
| Item Estudado | Resultado Verificado | Referência |
|---|---:|---|
| **Partições do pacote OTA (`Otps`)** | `13` partições verificadas (RSA-4096 + SHA-256) | [`otps_manifest.json`](./firmware/manifests/otps_manifest.json) |
| **Arquivos no sistema Linux (`SquashFS`)** | `15.984` entradas catalogadas | [`rootfs_inventory.json`](./firmware/manifests/rootfs_inventory.json) |
| **Módulos & funções C++ mapeados** | **`79.538`** símbolos (`cleantrack` + `mobility-plugins`) | [`ARCHITECTURE.md`](./ARCHITECTURE.md) |
| **Contratos de mensagens ROS 2 (`brewst`)** | **`258`** definições (`.msg`, `.srv`, `.action`) | [`research/navigation/`](./research/navigation/README.md) |
| **Modelos de IA rodando no próprio robô** | **19 obstáculos** + **85 móveis** + **8 cômodos** + **2 políticas RL** | [`research/computer-vision/`](./research/computer-vision/README.md) |

### O que a Câmera e a IA do Roomba j7 Reconhecem Localmente

<details>
<summary><strong>👁️ Clique para expandir: lista completa de obstáculos, cômodos e modelos de IA on-device</strong></summary>

1. **Desvio Óptico de Obstáculos (YOLOX 640×480 acelerado no DSP Qualcomm SNPE — 19 classes):**
   `toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold` + classificador **Sight-Touch** (`go` / `slow`).
2. **Compreensão de Cena e Móveis (SSD-MobileNetV3 via TFLite — 85 objetos + 8 cômodos):**
   - **8 tipos de cômodo:** `living_room`, `bedroom`, `kitchen`, `dining_room`, `hallway`, `bathroom`, `staircase`, `office`.
   - **Exemplos de móveis/elementos mapeados:** `bed`, `sofa`, `toilet`, `table/dining`, `chair/*`, `doorway/open`, `doorway/closed`, `stairs/going_down`, `stairs/going_up`, `refrigerator`, `oven`, `dishwasher`, `washing_machine_or_dryer`.
3. **Recuperação por Aprendizado por Reforço (treinado no simulador MuJoCo → TFLite):**
   - **Escape de *High-Center* (`RLWheelDropReflex`):** usa 5 quadros de histórico dos sensores de roda/inclinação/para-choque para comandar velocidades contínuas nas rodas e destravar de pés de cadeira/bases.
   - **Travessia de Soleiras (`rl-threshold-traversal`):** aprende a cruzar desníveis entre cômodos usando histórico de pose e velocidade das rodas.
4. **Localizador de Portas 3D (`vis_edge_map::door_locator`):** reconstrução geométrica de linhas 3D e detecção de vãos de porta.

</details>

<details>
<summary><strong>🗺️ Clique para expandir: diagrama técnico detalhado da arquitetura interna (Mermaid)</strong></summary>

```mermaid
flowchart TB
    subgraph HW["Hardware — Qualcomm QCS404/QCS40x + 3 MCUs Auxiliares"]
        SOC["Qualcomm QCS404 / QCS40x<br/>ARM64 Cortex-A53 + Hexagon DSP"]
        CAM["Câmera Frontal UVC 640×480<br/>ISP Generalplus (1b3f:8003)"]
        MCUS["MCUs Auxiliares (Mobility · Safety · Power) + Clean Base"]
    end

    subgraph OS["Linux 4.14.162 ARM64 + Conectividade"]
        MOSQ["Mosquitto MQTT 3.1.1 (TLS :8883)"]
        DAEMONS["connectivity_manager · local_manager · cloud_manager<br/>network_manager · bluetooth_manager · ota_manager · scheduler"]
    end

    subgraph CT["Stack Robótico — /opt/irobot/cleantrack/ (ROS 2 + FastDDS)"]
        MOBP["libmobility-plugins.so (8.217 símbolos)<br/>Rodas · IMU BMI088 · Sensor Óptico · Derrapagem · Segurança"]
        VSLAM["vSLAM & Localização (Ceres + GTSAM GraphSLAM)<br/>VisualOdometryMono · MLDB/BRIEF · RefPoseMap · SQLite PMap"]
        MAP["Mapeamento & Portas<br/>GridManager · ElevationGrid · RoomSegMap · door_locator 3D"]
        CV["Visão & ML On-Device<br/>SNPE DSP: YOLOX (19 obstáculos) · TFLite CPU: VSU (85 objetos) + RL MuJoCo"]
        PLAN["Planejamento, Cobertura & Retorno à Base<br/>RoomsegHybrid · OpenAreaPlanner · TrajectoryTree · snake · walle · ApriltagDock"]
    end

    SOC --- OS
    CAM --> VSLAM & CV
    MCUS <--> MOBP
    DAEMONS <--> MOSQ
    MOSQ <--> CT
    MOBP <--> VSLAM & PLAN
    VSLAM & MAP & CV <--> PLAN
```

</details>

<details>
<summary><strong>📦 Clique para expandir: partições do OTA <code>sapphire-24.29.03.signed</code> e achados iniciais de navegação</strong></summary>

- **13 partições verificadas:** `DEVCFG`, `TZ`, `RPM`, `ABL`, `SYSTEM` (SquashFS 238,8 MB), `KERNEL` (Android BootImg 9,67 MB / Linux 4.14.162 ARM64 + 4.949 opções `IKCONFIG`), `STUBL`, `CMNLIB`, `CMNLIB64`, `KM`, `PMIC`, `STORSEC`, `UEFI_SEC`.
- **2 pistas algorítmicas observadas nas definições ROS 2 `brewst` (para estudo na Auditoria #1):**
  1. `ApriltagDock.action`: os códigos de parada `AD_NO_DOCK=4` e `AD_MISALIGNED=4` compartilham o mesmo valor `4`.
  2. `Undock.action`: o giro padrão ao sair da base está configurado como `3.1514` rad em vez de $\pi \approx 3.14159$.
- **Sobre a versão `24.29.6`:** listada na base de suporte da iRobot (Error 352), porém sem pacote público `sapphire-24.29.06.signed` disponível no CDN/arquivo (apenas os irmãos `stingray-24.29.06` e `ruby-24.29.06` estão publicados — detalhes em [`RESEARCH.md`](./RESEARCH.md)).

</details>

---

## 🗂️ Guia da Documentação

| Arquivo / Pasta | Conteúdo |
|---|---|
| [`ARCHITECTURE.md`](./ARCHITECTURE.md) | Arquitetura técnica completa, fluxo de sensores até atuadores e diagramas Mermaid |
| [`RESEARCH.md`](./RESEARCH.md) | Estudo de 8 projetos open-source do ecossistema, licenças SPDX e compatibilidade com o j7 |
| [`research/`](./research/navigation/README.md) | Notas temáticas separadas: [Navegação](./research/navigation/README.md), [vSLAM](./research/slam/README.md), [Mapeamento](./research/mapping/README.md), [Planejamento](./research/path-planning/README.md) e [Visão Computacional](./research/computer-vision/README.md) |
| [`audits/`](./audits/AUDIT_METHODOLOGY.md) | [Metodologia de auditoria com IA](./audits/AUDIT_METHODOLOGY.md) e [Plano da Auditoria #1 de Navegação](./audits/FIRST_NAVIGATION_AUDIT_PLAN.md) |
| [`tools/`](./tools/extraction/extract_otps.py) | Scripts reutilizáveis de análise OTA (`extract_otps.py`), inventário SquashFS (`inventory_squashfs.py`) e descompilação headless com cache (`decompile_incremental.py`) |
| [`docs/ENVIRONMENT_INVENTORY.md`](./docs/ENVIRONMENT_INVENTORY.md) | Inventário validado de ferramentas (Windows + WSL2 Ubuntu 24.04 + Ghidra 12.2 + REA) |
| [`ROADMAP.md`](./ROADMAP.md) | Planejamento em milestones (`M0` → `M4`) |
| [`AGENTS.md`](./AGENTS.md) | Manual operacional para colaboração com agentes de IA |

---

## 🛠️ Como Estudar e Contribuir

Qualquer pessoa pode clonar este repositório para estudar os manifestos, rodar os testes, propor melhorias na documentação ou criar módulos abertos de automação/nuvem!

```powershell
# 1. Clonar o repositório
git clone https://github.com/felipeassump22/roomba-j7.git
cd roomba-j7

# 2. Criar ambiente virtual Python e instalar dependências
python -m venv .venv
.\.venv\Scripts\pip.exe install -r requirements.txt

# 3. Validar os manifestos e testes de integridade
.\.venv\Scripts\pytest.exe -v .\tests
```

<details>
<summary><strong>⚙️ Comandos avançados (para quem possui uma cópia local do arquivo OTA para estudo offline)</strong></summary>

Coloque sua cópia local em `firmware/original/sapphire-24.29.03.signed` *(ignorado pelo Git)* e execute:

```powershell
# Verificar assinaturas e extrair partições localmente
.\.venv\Scripts\python.exe .\tools\extraction\extract_otps.py `
  .\firmware\original\sapphire-24.29.03.signed `
  -o .\firmware\extracted\partitions `
  -m .\firmware\manifests\otps_manifest.json

# Extrair SquashFS (Linux / WSL2)
unsquashfs -d firmware/extracted/rootfs firmware/extracted/partitions/04_system.squashfs

# Rodar análise headless incremental com Ghidra 12.2 + PyGhidra (com cache SHA-256)
.\.venv\Scripts\python.exe .\tools\decompilation\decompile_incremental.py `
  .\firmware\extracted\rootfs\opt\irobot\cleantrack\lib\libmobility-plugins.so `
  --project-dir .\reverse-engineering\ghidra `
  --project-name libmobility_plugins `
  --output-dir .\reverse-engineering\decompiled `
  --filter "SlipPlugin|WheelsPlugin|SafetyPlugin|ImuPlugin|MousePlugin|CliffPlugin|BumperPlugin|StallPlugin|WheelDropPlugin"
```

</details>

---

## 🗺️ Roadmap

| Fase | Status | Foco Principal |
|---|:---:|---|
| **M0 — Estudo Inicial & Arquitetura** | ✅ Concluído | Mapeamento completo do Roomba j7 (`24.29.3`), ferramentas de análise, documentação aberta e testes. |
| **M1 — Auditoria dos Algoritmos de Navegação** | 🔜 Próximo | Estudo aprofundado de derrapagem, vSLAM, planejamento de cobertura e retorno à base. |
| **M2 — Automação Inteligente & Nuvem** | ⏳ Planejado | Guias e módulos abertos para orquestração via Home Assistant / Nuvem / MQTT local (micro-missões, telemetria e alertas). |
| **M3 — Simulação Educativa** | ⏳ Planejado | Simulador aberto em Python para testar ideias de navegação e cobertura de forma visual e segura. |

---

<div align="center">
  <sub>Feito para fins educativos e estudo aberto de robótica • Licença <a href="./LICENSE">MIT</a> • Contribuições e Pull Requests são muito bem-vindos! 🌿</sub>
</div>
