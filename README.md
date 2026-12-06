# Sistema de Identificação de Dispositivos Elétricos (NILM) com Wavelet e Aprendizado de Máquina no ESP32

Sistema embarcado de **Monitoramento Não-Intrusivo de Carga (*Non-Intrusive Load Monitoring* – NILM)** em arquitetura de computação de borda (*edge computing*). O projeto realiza a aquisição do sinal de corrente alternada (CA) em um único ponto da instalação elétrica, extrai assinaturas no domínio tempo-frequência via **Transformada Wavelet Discreta (DWT `db4`)** e executa a classificação local dos eletrodomésticos diretamente em um microcontrolador **ESP32**, transmitindo a telemetria em tempo real via **MQTT**.

> **Trabalho de Conclusão de Curso (TCC)** — Engenharia de Computação, Universidade Federal do Ceará (UFC) – Campus Quixadá (2026).

---

## 📋 Visão Geral da Arquitetura

O fluxo operacional do sistema é dividido em três camadas integradas:

1. **Hardware e Condicionamento Analógico (KiCad):**
   * Sensor de corrente não invasivo **ZMCT103C** acoplado ao condutor de fase.
   * Resistor *burden* ($220\ \Omega$), circuito de polarização ativa (*bias* CC de $1,65\text{ V}$) com amplificador operacional **LM358** alimentado em $3,3\text{ V}$ e proteção de entrada via diodo Zener antes do pino `GPIO36` (`ADC1_CH0`).

2. **Firmware Embarcado (ESP-IDF v6.0.2 / FreeRTOS):**
   * **Core 1 (`current_monitor`):** Aquisição determinística via `ADC1` (12 bits) em janelas de $N = 512$ amostras a $T_s = 260\ \mu\text{s}$ ($f_s \approx 3.846\text{ Hz}$), remoção de *offset* CC, cálculo de corrente eficaz ($I_{\text{rms}}$), detecção de frequência por cruzamento por zero, detecção rápida de transientes (Wavelet de Haar) e decomposição multirresolução **DWT `db4` de 5 níveis**.
   * **Core 0 (`predict` + `mqtt_bridge`):** Filtragem de ruído de fundo ($I_{\text{rms}} < 0,08\text{ A} \rightarrow \text{``sem\_carga''}$), inferência local do classificador embarcado (`nilm_modelo.h`, sem dependências externas) e publicação de relatórios JSON a cada $250\text{ ms}$ no tópico `nilm/monitor/relatorio`.

3. **Treinamento e Validação em Tempo Real (Python):**
   * Coleta e saneamento da base experimental (`coletor_dataset.py` e `dataset_nilm.csv`).
   * Treinamento comparativo de 12 modelos com validação cruzada estratificada e por blocos contíguos (`ML_train/nilm_trainv3.ipynb`).
   * Validação *online* das predições do ESP32 via MQTT (`verificar_ml.py`).

---

## 📂 Estrutura do Repositório

```text
├── CMakeLists.txt                  # Configuração raiz do projeto ESP-IDF
├── dependencies.lock               # Dependências gerenciadas pelo IDF Component Manager
├── dataset_nilm.csv                # Base de dados experimental rotulada (coletada via MQTT)
├── coletor_dataset.py              # Script para captura e rotulagem de janelas via MQTT
├── verificar_ml.py                 # Monitor em tempo real para validar acurácia e matriz de confusão do ESP32
├── grafico.py                      # Geração de gráficos exploratórios das formas de onda e DWT
├── main/                           # Código-fonte do firmware embarcado (C / FreeRTOS)
│   ├── CMakeLists.txt
│   ├── main.c                      # Orquestração das tarefas, fila FreeRTOS e loop principal
│   ├── current_monitor.c / .h      # Leitura ADC, pré-processamento, DWT db4 (5 níveis) e Haar
│   ├── predict.c / .h              # Regra de corte 'sem_carga' e wrapper de inferência
│   ├── nilm_modelo.h               # Parâmetros estáticos do modelo exportado em C (Flash)
│   └── mqtt_bridge.c / .h          # Conexão Wi-Fi e publicação JSON no broker MQTT
├── ML_train/                       # Pipeline de Ciência de Dados e Aprendizado de Máquina
│   ├── nilm_trainv3.ipynb          # Notebook de treinamento, ablação, trade-off Flash e exportação .h
│   └── graficos/                   # Figuras e tabelas CSV geradas para o TCC
└── resultados/                     # Logs CSV e resumos estatísticos dos testes em tempo real
```

---

## 🧠 Vetor de Características e Modelo Embarcado

Para cada janela de 512 amostras (~8 ciclos da rede de $60\text{ Hz}$), o ESP32 extrai **7 atributos**:

| Índice | Atributo | Descrição |
| :---: | :--- | :--- |
| `f[0]` | `rms` | Corrente eficaz ($I_{\text{rms}}$) em Ampères |
| `f[1]` | `cD1` | Energia média dos coeficientes de detalhe do nível 1 ($\approx 961 - 1.923\text{ Hz}$) |
| `f[2]` | `cD2` | Energia média dos coeficientes de detalhe do nível 2 ($\approx 481 - 961\text{ Hz}$) |
| `f[3]` | `cD3` | Energia média dos coeficientes de detalhe do nível 3 ($\approx 240 - 481\text{ Hz}$) |
| `f[4]` | `cD4` | Energia média dos coeficientes de detalhe do nível 4 ($\approx 120 - 240\text{ Hz}$) |
| `f[5]` | `cD5` | Energia média dos coeficientes de detalhe do nível 5 ($\approx 60 - 120\text{ Hz}$) |
| `f[6]` | `cA5` | Energia média dos coeficientes de aproximação do nível 5 ($0 - 60\text{ Hz}$) |

### Desempenho Comparativo (*Off-line* — Validação por Blocos Contíguos, $K=10$, $\text{GAP}=5$)

| Modelo | Acurácia (%) | F1-Score Macro (%) | Memória Flash (ESP32) |
| :--- | :---: | :---: | :---: |
| **MLP-Compacto (`7 → 32 → 16 → 5`)** | **99,75%** | **99,60%** | **3,45 KB** (883 parâmetros `float32`) |
| Random Forest (`RF-100`) | 99,70% | 99,34% | — |
| Random Forest Podada (`RF-25`) | 99,58% | 99,26% | 9,99 KB |
| k-NN ($k=5$) | 99,58% | 99,25% | — |
| SVM (Kernel RBF) | 99,24% | 98,95% | — |

---

## 🚀 Como Executar

### 1. Firmware no ESP32 (ESP-IDF)

Certifique-se de ter o **ESP-IDF (v5.x ou v6.x)** configurado no ambiente e ajuste as credenciais de Wi-Fi e endereço do broker MQTT em `main/mqtt_bridge.c` (ou via `idf.py menuconfig`).

```bash
# Compilar, gravar na placa e abrir o monitor serial
idf.py build flash monitor
```

O ESP32 publicará continuamente no tópico `nilm/monitor/relatorio` payloads JSON no formato:

```json
{
  "rms": 0.187,
  "freq": 60.02,
  "event": 0,
  "device": "ventilador",
  "dwt": [0.0006, 0.0071, 0.0214, 0.0982, 0.1845, 0.2103]
}
```

### 2. Scripts de Coleta e Validação em Tempo Real (Python)

Instale as dependências necessárias:

```bash
pip install paho-mqtt pandas numpy scikit-learn matplotlib seaborn
```

* **Validar as predições do ESP32 em tempo real:**
  ```bash
  # Inicia rotulando o estado atual e permite trocar ao vivo digitando o nome ou número da classe
  python verificar_ml.py -l sem_carga

  # Ou coleta uma quantidade fixa de amostras para um dispositivo específico
  python verificar_ml.py -l geladeira -n 200

  # Consolida todos os testes salvos em 'resultados/' em uma única matriz de confusão
  python verificar_ml.py --consolidar
  ```

* **Coletar novas amostras para retreino:**
  ```bash
  python coletor_dataset.py
  ```

---

## 🛠️ Tecnologias Utilizadas

* **Hardware:** ESP32-DevKitC, Sensor de Corrente ZMCT103C, Amplificador Operacional LM358, KiCad.
* **Firmware:** C, ESP-IDF, FreeRTOS, ESP-MQTT, Driver ADC Oneshot.
* **Ciência de Dados & ML:** Python, `scikit-learn`, `numpy`, `pandas`, `paho-mqtt`.

---

## 📄 Licença

Este projeto foi desenvolvido para fins acadêmicos no âmbito da Universidade Federal do Ceará (UFC).
