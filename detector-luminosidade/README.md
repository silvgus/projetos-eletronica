# Detector de luminosidade com Arduino Uno

Circuito que mede a luz ambiente com um LDR e controla um LED.

![Circuito no Tinkercad](luminosidade.png)

## Componentes
- 1x Arduino Uno R3
- 1x LDR (fotorresistor)
- 1x LED vermelho
- 2x resistores de 1 kΩ
- 1x protoboard
- Jumpers

## Ligações
| Componente | Ligação |
|---|---|
| Divisor de tensão | 5V → resistor → A1 → LDR → GND |
| LED | Pino 10 → resistor → LED → GND |

## Funcionamento
O LDR varia sua resistência conforme a luz. O Arduino lê a tensão em A1 e usa esse valor para controlar o LED.

## Status
Simulado no Tinkercad, ainda não montado fisicamente.
