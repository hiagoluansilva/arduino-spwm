# Arduino SPWM — PWM Senoidal (ESP32)

🇧🇷 **Português** | 🇺🇸 [English](#english)

---

## Português

Geração de PWM senoidal (SPWM) no ESP32 para acionamento de inversores, usando tabela de 89 pontos a 100 Hz com DAC de 12 bits.

### O que faz
- Gera sinal SPWM a partir de tabela senoidal de **89 pontos**
- Frequência fundamental: **100 Hz**
- Resolução: **12 bits** (0–4095)
- Saídas em **GPIO2** e **GPIO22** (complementares)
- Timer ISR avança a tabela a cada amostra

### Tabela senoidal
```cpp
// 89 amostras de meio ciclo (0 → π)
// Atualizada por interrupção de timer
// PSC = 255 na configuração do timer
```

### Parâmetros
| Parâmetro | Valor |
|---|---|
| Amostras por ciclo | 89 |
| Frequência de saída | 100 Hz |
| Resolução | 12 bits |
| Pino A | GPIO2 |
| Pino B | GPIO22 |

### Aplicação
SPWM é usado em inversores monofásicos para converter DC em AC com forma de onda senoidal filtrada.

### Plataforma
ESP32 — Arduino Framework

---

## English

Sinusoidal PWM (SPWM) generation on ESP32 for inverter drive, using an 89-point lookup table at 100 Hz with 12-bit DAC.

### What it does
- Generates SPWM from a **89-point** sine lookup table
- Fundamental frequency: **100 Hz**
- Resolution: **12 bits** (0–4095)
- Outputs on **GPIO2** and **GPIO22** (complementary)
- Timer ISR advances the table each sample

### Sine table
```cpp
// 89 samples of half cycle (0 → π)
// Updated by timer interrupt
// PSC = 255 in timer configuration
```

### Parameters
| Parameter | Value |
|---|---|
| Samples per cycle | 89 |
| Output frequency | 100 Hz |
| Resolution | 12 bits |
| Pin A | GPIO2 |
| Pin B | GPIO22 |

### Application
SPWM is used in single-phase inverters to convert DC to AC with a filtered sinusoidal waveform.

### Platform
ESP32 — Arduino Framework
