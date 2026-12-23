# Medidor de distância com ESP32, OLED e buzzer

Mede a distância com um HC-SR04, mostra o valor em um display OLED e emite bipes mais rápidos conforme o objeto se aproxima.

![Circuito no Wokwi](sensor-lcd.png)

## Componentes
- 1x ESP32 DevKit
- 1x sensor ultrassônico HC-SR04
- 1x display OLED SSD1306 128x64 (I2C)
- 1x buzzer piezoelétrico

## Ligações
| Componente | ESP32 |
|---|---|
| HC-SR04: VCC, GND | 5V, GND |
| HC-SR04: TRIG, ECHO | GPIO 5, GPIO 18 |
| OLED: VCC, GND | 3V3, GND |
| OLED: SDA, SCL | GPIO 21, GPIO 22 |
| Buzzer: +, − | GPIO 19, GND |

## Bibliotecas
- Adafruit GFX Library
- Adafruit SSD1306

## Funcionamento
- Acima de 100 cm ou sem eco: sem bipes
- De 10 a 100 cm: o intervalo entre bipes diminui conforme a aproximação
- Abaixo de 10 cm: bipes na velocidade máxima e aviso "TOO CLOSE" na tela


**Na montagem física:** o ECHO sai em 5 V e o ESP32 aceita 3,3 V. Use um divisor de tensão (1 kΩ em série e 2 kΩ para o GND).
