<div align="center">

<img src="./docs/assets/banner.png" alt="Inside Roomba j7: Open Educational Project. Explore How It Works & Build Smart Cloud Automations" width="100%" />

<br />

# Inside Roomba j7 (`sapphire`)

Estudo aberto e educativo sobre como o Roomba j7 funciona por dentro, com ferramentas de análise e caminhos práticos para automatizar o robô via Nuvem e Casa Inteligente.

[![License: MIT](https://img.shields.io/badge/License-MIT-78BE20?style=for-the-badge&logo=open-source-initiative&logoColor=white)](./LICENSE)
[![Purpose: Educational](https://img.shields.io/badge/Purpose-Open%20Educational%20Study-5CA904?style=for-the-badge)](./ARCHITECTURE.md)
[![Automation](https://img.shields.io/badge/Cloud%20%26%20Local-Smart%20Automation-2E7D32?style=for-the-badge)](./RESEARCH.md)
[![Firmware Baseline](https://img.shields.io/badge/Study%20Baseline-24.29.3-1B2420?style=for-the-badge)](./firmware/manifests/otps_manifest.json)
[![Tests](https://img.shields.io/badge/Tests-pytest%20passing-78BE20?style=for-the-badge)](./tests/test_firmware_integrity.py)

<p>
  <a href="#-sobre-o-projeto">Sobre</a> ·
  <a href="#-como-o-roomba-j7-funciona">Como funciona</a> ·
  <a href="#-automação-e-melhorias-via-nuvem">Automação e nuvem</a> ·
  <a href="#-o-que-descobrimos-no-firmware-24293">Descobertas</a> ·
  <a href="#-guia-da-documentação">Documentação</a> ·
  <a href="#-como-estudar-e-contribuir">Contribuir</a> ·
  <a href="#-roadmap">Roadmap</a>
</p>

</div>

## 🌱 Sobre o projeto

Este repositório reúne um estudo aberto e educativo sobre o iRobot Roomba j7 (`j715020`, plataforma `sapphire`). A ideia nasceu da curiosidade de entender como um robô aspirador doméstico enxerga obstáculos, desenha o mapa da casa e toma decisões de rota sem depender da nuvem o tempo todo.

A documentação e os scripts aqui servem a dois públicos. Quem estuda robótica pode explorar um sistema real baseado em ROS 2, visão computacional e aprendizado por reforço. Quem tem um j7 em casa pode usar esse conhecimento para montar automações próprias pela nuvem, pelo Home Assistant ou pela rede local, sem mexer no hardware original.

> [!NOTE]
> Toda a documentação e os scripts autorais usam licença MIT, então qualquer pessoa pode clonar, adaptar e propor melhorias. O repositório não inclui nenhum arquivo proprietário da iRobot: firmwares `.signed`, binários extraídos, modelos de IA e código descompilado ficam de fora pelo [`.gitignore`](./.gitignore). O projeto também não faz jailbreak, não instala firmware modificado no robô físico e mantém intactos todos os mecanismos de segurança de fábrica.

## 🧩 Como o Roomba j7 funciona

<div align="center">
  <img src="./docs/assets/architecture-visual.png" alt="How Roomba j7 Works: Sensors & Motors, Smart Core, Vision & Mapping, Cloud & Automation" width="90%" />
</div>

<br />

O funcionamento do robô se divide em quatro camadas:

| Camada | Papel no dia a dia | O que roda por baixo |
|---|---|---|
| 1. Sensores e motores | Move as rodas, detecta degraus, toques no para-choque, tapetes, sujeira e carga da bateria | Três controladores dedicados (Mobilidade, Segurança Física e Energia), encoders de roda, giroscópio Bosch BMI088 e sensor óptico de piso |
| 2. Núcleo inteligente | Coordena os processos e sensores em tempo real | Processador Qualcomm QCS404 (ARM64) com Linux 4.14 e arquitetura modular em ROS 2 |
| 3. Visão e mapeamento | Identifica obstáculos à frente, monta o mapa da casa, separa cômodos e guia o retorno à base | Câmera frontal `640×480` com IA local para 19 obstáculos, 85 objetos e móveis, 8 tipos de cômodo, detecção de portas e retorno visual à base |
| 4. Nuvem e automação | Recebe comandos do aplicativo, sincroniza mapas, agenda limpezas e conversa com sistemas de casa inteligente | Wi-Fi e BLE, APIs de nuvem da iRobot e protocolo MQTT/TLS local (`porta 8883`) compatível com Home Assistant |

## ☁️ Automação e melhorias via nuvem

O firmware de fábrica do Roomba j7 exige assinatura digital da iRobot (Secure Boot), então você não consegue gravar um firmware próprio no robô. Por isso, a forma prática e segura de melhorar o comportamento dele hoje é atuar na camada de nuvem, casa inteligente e orquestração externa.

No Home Assistant, projetos mantidos pela comunidade como [`ha_roomba_plus`](https://github.com/johnnyh1975/ha_roomba_plus) (MIT) e [`pschmitt/roombapy`](https://github.com/pschmitt/roombapy) (MIT) já funcionam com o j7. Eles combinam comandos rápidos via MQTT na rede local com mapas e favoritos puxados da nuvem.

Com essa integração, dá para contornar limitações comuns do aplicativo oficial. Em vez de mandar o robô limpar a casa inteira de uma vez, quando a bateria cai no meio do caminho e o mapa acumula desvios, você pode agendar blocos curtos de um ou dois cômodos. Também fica simples pausar durante reuniões, disparar a limpeza só quando ninguém está em casa ou receber um alerta no celular se o robô travar.

Conhecer o que a câmera realmente reconhece (e o que ela ignora) ajuda bastante na prática, principalmente ao ajustar zonas proibidas e iluminação dos cômodos. Para estudantes e pesquisadores, o mapeamento arquitetural deste repositório também abre espaço para estudar ROS 2, vSLAM, planejamento de cobertura e aprendizado por reforço em simulação.

## 🔬 O que descobrimos no firmware `24.29.3`

Todos os dados abaixo foram verificados diretamente a partir da imagem `sapphire-24.29.03.signed`.

| Item estudado | Resultado verificado | Referência |
|---|---|---|
| Partições do pacote OTA (`Otps`) | `13` partições verificadas (RSA-4096 e SHA-256) | [`otps_manifest.json`](./firmware/manifests/otps_manifest.json) |
| Arquivos no sistema Linux (`SquashFS`) | `15.984` entradas catalogadas | [`rootfs_inventory.json`](./firmware/manifests/rootfs_inventory.json) |
| Módulos e funções C++ mapeados | `79.538` símbolos (`cleantrack` e `mobility-plugins`) | [`ARCHITECTURE.md`](./ARCHITECTURE.md) |
| Contratos de mensagens ROS 2 (`brewst`) | `258` definições (`.msg`, `.srv`, `.action`) | [`research/navigation/`](./research/navigation/README.md) |
| Modelos de IA locais no robô | 19 obstáculos, 85 móveis, 8 cômodos e 2 políticas de RL | [`research/computer-vision/`](./research/computer-vision/README.md) |

### O que a câmera e a IA reconhecem localmente

<details>
<summary>👁️ Lista completa de obstáculos, cômodos e modelos de IA embarcados</summary>

1. Desvio óptico de obstáculos (YOLOX 640×480 acelerado no DSP Qualcomm SNPE, 19 classes):
   `toys`, `pet_waste`, `bag`, `cables`, `cloth`, `unknown`, `cat`, `dry_debris`, `curtain`, `dog`, `litter_box`, `liquid`, `person`, `pet_bowl`, `robot`, `robot_dock`, `shoes`, `socks`, `threshold`, além do classificador Sight-Touch (`go` e `slow`).
2. Compreensão de cena e móveis (SSD-MobileNetV3 via TFLite, 85 objetos e 8 cômodos):
   - Tipos de cômodo: `living_room`, `bedroom`, `kitchen`, `dining_room`, `hallway`, `bathroom`, `staircase`, `office`.
   - Exemplos de móveis e elementos mapeados: `bed`, `sofa`, `toilet`, `table/dining`, `chair/*`, `doorway/open`, `doorway/closed`, `stairs/going_down`, `stairs/going_up`, `refrigerator`, `oven`, `dishwasher`, `washing_machine_or_dryer`.
3. Recuperação por aprendizado por reforço (treinada no simulador MuJoCo e executada via TFLite):
   - Escape de *high-center* (`RLWheelDropReflex`): usa cinco quadros de histórico dos sensores de roda, inclinação e para-choque para comandar velocidades contínuas nas rodas e soltar o robô de pés de cadeira ou bases.
   - Travessia de soleiras (`rl-threshold-traversal`): cruza desníveis entre cômodos usando histórico de pose e velocidade das rodas.
4. Localizador de portas 3D (`vis_edge_map::door_locator`): faz reconstrução geométrica de linhas em 3D para detectar vãos de porta.

</details>

<details>
<summary>🗺️ Diagrama técnico da arquitetura interna (Mermaid)</summary>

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
<summary>📦 Partições do OTA <code>sapphire-24.29.03.signed</code> e achados iniciais de navegação</summary>

O pacote OTA reúne 13 partições verificadas: `DEVCFG`, `TZ`, `RPM`, `ABL`, `SYSTEM` (SquashFS de 238,8 MB), `KERNEL` (Android BootImg de 9,67 MB com Linux 4.14.162 ARM64 e 4.949 opções `IKCONFIG`), `STUBL`, `CMNLIB`, `CMNLIB64`, `KM`, `PMIC`, `STORSEC` e `UEFI_SEC`.

A leitura das definições ROS 2 `brewst` já apontou dois pontos curiosos para verificar na primeira auditoria de código:
1. Em `ApriltagDock.action`, os códigos de parada `AD_NO_DOCK=4` e `AD_MISALIGNED=4` usam o mesmo número `4`.
2. Em `Undock.action`, o giro padrão ao sair da base está definido como `3.1514` rad em vez de $\pi \approx 3.14159$.

A versão `24.29.6` aparece na página de suporte da iRobot como correção do Error 352, mas não existe um pacote `sapphire-24.29.06.signed` publicado no CDN nem no arquivo comunitário. Apenas os modelos irmãos `stingray-24.29.06` e `ruby-24.29.06` têm imagens públicas, conforme detalhado em [`RESEARCH.md`](./RESEARCH.md).

</details>

## 🗂️ Guia da documentação

| Arquivo ou pasta | Conteúdo |
|---|---|
| [`ARCHITECTURE.md`](./ARCHITECTURE.md) | Arquitetura técnica completa, fluxo de sensores até atuadores e diagramas Mermaid |
| [`RESEARCH.md`](./RESEARCH.md) | Análise de 8 projetos open-source do ecossistema, licenças SPDX e compatibilidade com o j7 |
| [`research/`](./research/navigation/README.md) | Notas por área: [Navegação](./research/navigation/README.md), [vSLAM](./research/slam/README.md), [Mapeamento](./research/mapping/README.md), [Planejamento](./research/path-planning/README.md) e [Visão Computacional](./research/computer-vision/README.md) |
| [`audits/`](./audits/AUDIT_METHODOLOGY.md) | [Metodologia de auditoria com IA](./audits/AUDIT_METHODOLOGY.md) e [Plano da Auditoria #1 de Navegação](./audits/FIRST_NAVIGATION_AUDIT_PLAN.md) |
| [`tools/`](./tools/extraction/extract_otps.py) | Scripts de análise OTA (`extract_otps.py`), inventário SquashFS (`inventory_squashfs.py`) e descompilação headless com cache (`decompile_incremental.py`) |
| [`docs/ENVIRONMENT_INVENTORY.md`](./docs/ENVIRONMENT_INVENTORY.md) | Inventário das ferramentas validadas (Windows, WSL2 Ubuntu 24.04, Ghidra 12.2 e REA) |
| [`ROADMAP.md`](./ROADMAP.md) | Planejamento em milestones (`M0` a `M4`) |
| [`AGENTS.md`](./AGENTS.md) | Manual operacional para uso com agentes de IA |

## 🛠️ Como estudar e contribuir

Você pode clonar o repositório para ler os manifestos, executar os testes de integridade, corrigir ou expandir a documentação e adicionar integrações abertas de nuvem ou automação.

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
<summary>⚙️ Comandos para estudo offline com uma cópia local do arquivo OTA</summary>

Coloque sua cópia local em `firmware/original/sapphire-24.29.03.signed` (ignorado pelo Git) e rode os comandos abaixo:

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

## 🗺️ Roadmap

| Fase | Status | Foco |
|---|---|---|
| M0: Estudo inicial e arquitetura | ✅ Concluído | Mapeamento do Roomba j7 (`24.29.3`), scripts de análise, documentação aberta e testes. |
| M1: Auditoria dos algoritmos de navegação | 🔜 Próximo | Análise de derrapagem, vSLAM, planejamento de cobertura e retorno à base. |
| M2: Automação e nuvem | ⏳ Planejado | Guias e módulos abertos para Home Assistant, nuvem e MQTT local (micro-missões, telemetria e alertas). |
| M3: Simulação educativa | ⏳ Planejado | Simulador aberto em Python para testar ideias de navegação e cobertura fora do robô físico. |

<div align="center">
  <sub>Projeto educativo sobre robótica doméstica · Licença <a href="./LICENSE">MIT</a> 🌿</sub>
</div>
