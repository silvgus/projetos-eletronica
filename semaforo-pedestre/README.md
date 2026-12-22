# Semáforo com travessia de pedestre

Semáforo para carros e pedestres controlado por Arduino Uno, com botão para pedir passagem.

![Circuito no Tinkercad](passagem.png)

## Componentes
- 1x Arduino Uno R3
- 5x LEDs (2 vermelhos, 2 verdes, 1 amarelo)
- 5x resistores de 470 Ω
- 1x resistor de 10 kΩ (pull-down do botão)
- 1x push button
- 1x protoboard
- Jumpers

## Ligações
| Componente | Pino |
|---|---|
| Carros: verde, amarelo, vermelho | 8, 9, 10 |
| Botão | 11 |
| Pedestre: verde, vermelho | 12, 13 |

## Funcionamento
1. Verde para carros por até 6 s (o botão encurta essa fase)
2. Amarelo por 3 s
3. Carros no vermelho e pedestre no verde por 8 s
4. Pedestre no vermelho por 3 s, com os carros ainda parados

A travessia abre em todo ciclo, mesmo sem apertar o botão.

## Status
Simulado no Tinkercad, ainda não montado fisicamente.
