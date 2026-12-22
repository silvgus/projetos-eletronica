# Sensor de distância com alerta visual e sonoro

Mede a distância com um HC-SR04 e alerta a aproximação com quatro LEDs e um buzzer, como um sensor de estacionamento.

![Circuito no Tinkercad](circuito.png)

## Componentes
- 1x Arduino Uno R3
- 1x sensor ultrassônico HC-SR04
- 4x LEDs vermelhos
- 4x resistores de 220 Ω
- 1x buzzer piezoelétrico
- 1x protoboard
- Jumpers

## Ligações
| Componente | Pino |
|---|---|
| TRIG, ECHO | 11, 12 |
| LEDs 1 a 4 | 6, 7, 8, 9 |
| Buzzer | 3 |

## Funcionamento
| Distância | LEDs acesos | Tom do buzzer |
|---|---|---|
| 20 a 30 cm | 1 | 1500 Hz |
| 10 a 20 cm | 2 | 2000 Hz |
| 5 a 10 cm | 3 | 2750 Hz |
| Menos de 5 cm | 4 | 3000 Hz |

A distância também aparece no Monitor Serial (9600 baud).

