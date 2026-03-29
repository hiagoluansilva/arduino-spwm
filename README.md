# arduino-spwm

SPWM (Senoidal PWM) com ESP32 para acionamento de inversores monofásicos.

## Descrição

Geração de sinal PWM com modulação senoidal (SPWM) no ESP32. Utiliza uma tabela de 89 amostras que representa um semiciclo senoidal para modular o duty cycle em dois canais de saída, adequado para controle de pontes H em inversores monofásicos.

## Hardware

- Placa: ESP32
- Saídas: GPIO 2 (canal 0) e GPIO 22 (canal 1)

## Configuração

| Parâmetro | Valor |
|-----------|-------|
| Frequência portadora | 100 Hz |
| Resolução | 12 bits (0–4095) |
| Amostras por ciclo | 89 pontos |
| Canal 0 | GPIO 2 |
| Canal 1 | GPIO 22 |

## Como usar

1. Abra `spwm.ino` no Arduino IDE
2. Selecione **ESP32 Dev Module**
3. Compile e grave

## Escola

Centro Tecnológico Liberato — Novo Hamburgo/RS
