# Medidor de umidade do solo com Arduino Uno

Mede a umidade do solo e indica o nível em uma escala de cinco LEDs.

![Circuito no Tinkercad](umidade.png)

## Componentes
- 1x Arduino Uno R3
- 1x sensor de umidade do solo
- 5x LEDs (vermelho, laranja, amarelo, verde e azul)
- 1x resistor de 220 Ω (compartilhado, pois só um LED acende por vez)
- 1x protoboard
- Jumpers

## Ligações
| Componente | Pino |
|---|---|
| Sensor: alimentação (VCC) | A0 |
| Sensor: sinal (SIG) | A1 |
| Sensor: GND | GND |
| LEDs: vermelho, laranja, amarelo, verde, azul | 12, 11, 10, 9, 8 |

## Funcionamento
O sensor é energizado apenas durante a leitura, o que reduz a corrosão das hastes. O valor lido define qual LED acende:

| Leitura | LED | Solo |
|---|---|---|
| 0 a 199 | Vermelho | Muito seco |
| 200 a 399 | Laranja | Seco |
| 400 a 599 | Amarelo | Moderado |
| 600 a 799 | Verde | Úmido |
| 800 ou mais | Azul | Muito úmido |

A leitura também aparece no Monitor Serial (9600 baud).

## Status
Simulado no Tinkercad, ainda não montado fisicamente. Em um sensor real, as faixas precisam ser calibradas.
