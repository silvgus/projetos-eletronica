// Projeto C: medidor de distância, OLED + buzzer (ESP32)

#include <Wire.h>              // I2C para o OLED
#include <Adafruit_GFX.h>      // textos e formas
#include <Adafruit_SSD1306.h>  // driver do OLED

const int TRIG_PIN = 5;     // TRIG do HC-SR04 no GPIO 5
const int ECHO_PIN = 18;    // ECHO do HC-SR04 no GPIO 18
const int BUZZER_PIN = 19;  // + do buzzer no GPIO 19

const int SCREEN_W = 128;  // largura do OLED
const int SCREEN_H = 64;   // altura do OLED
Adafruit_SSD1306 display(SCREEN_W, SCREEN_H, &Wire, -1);  // OLED, sem pino de reset

const float CLOSE_CM = 10.0;  // abaixo disso, bipes na velocidade máxima
const float FAR_CM = 100.0;   // acima disso, sem bipes

unsigned long lastBeep = 0;  // momento do último bipe
bool buzzerOn = false;       // o buzzer está tocando agora?

float readDistanceCm() {          // mede a distância uma vez, em cm
  digitalWrite(TRIG_PIN, LOW);    // TRIG começa em LOW
  delayMicroseconds(2);           // pequena espera
  digitalWrite(TRIG_PIN, HIGH);   // envia o pulso
  delayMicroseconds(10);          // o pulso dura 10 us
  digitalWrite(TRIG_PIN, LOW);    // encerra o pulso
  unsigned long us = pulseIn(ECHO_PIN, HIGH, 30000);  // tempo do eco, limite de 30 ms
  if (us == 0) return -1;         // sem eco = nada no alcance
  return us / 58.0;               // converte microssegundos em cm
}

void updateBuzzer(float cm) {     // quanto mais perto, mais rápidos os bipes
  if (cm < 0 || cm > FAR_CM) {    // nada detectado ou muito longe
    noTone(BUZZER_PIN);           // fica em silêncio
    buzzerOn = false;
    return;
  }
  float d = cm;                      // copia a distância
  if (d < CLOSE_CM) d = CLOSE_CM;    // limita ao mínimo de 10 cm
  int gap = map((long)(d * 10), CLOSE_CM * 10, FAR_CM * 10, 80, 1000);  // intervalo entre bipes (ms)
  unsigned long now = millis();      // tempo atual
  if (buzzerOn && now - lastBeep >= 60) {  // cada bipe dura 60 ms
    noTone(BUZZER_PIN);              // para o som
    buzzerOn = false;
  }
  if (!buzzerOn && now - lastBeep >= (unsigned long)gap) {  // hora do próximo bipe?
    tone(BUZZER_PIN, 2000);          // tom de 2000 Hz
    buzzerOn = true;
    lastBeep = now;                  // guarda o momento do bipe
  }
}

void showOnScreen(float cm) {            // mostra a distância no OLED
  display.clearDisplay();                // apaga a imagem anterior
  display.setTextColor(SSD1306_WHITE);   // desenha em branco
  display.setTextSize(1);                // texto pequeno
  display.setCursor(0, 0);               // canto superior esquerdo
  display.println("Distance meter");     // título
  display.drawLine(0, 10, 127, 10, SSD1306_WHITE);  // linha abaixo do título
  display.setTextSize(3);                // número grande
  display.setCursor(0, 22);              // abaixo da linha
  if (cm < 0) {                          // sem eco
    display.setTextSize(2);              // texto médio
    display.println("No echo");
  } else {
    display.print(cm, 1);                // 1 casa decimal
    display.setTextSize(2);              // unidade menor
    display.println(" cm");
  }
  if (cm > 0 && cm < CLOSE_CM) {         // aviso de muito perto
    display.setTextSize(1);
    display.setCursor(0, 54);
    display.print("!! TOO CLOSE !!");
  }
  display.display();                     // atualiza a tela
}

void setup() {                    // executa uma vez
  Serial.begin(115200);           // Monitor Serial
  pinMode(TRIG_PIN, OUTPUT);      // TRIG é saída
  pinMode(ECHO_PIN, INPUT);       // ECHO é entrada
  pinMode(BUZZER_PIN, OUTPUT);    // buzzer é saída
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {  // OLED no endereço 0x3C
    Serial.println("OLED not found");  // verifique SDA 21 e SCL 22
    while (true) delay(100);           // para aqui
  }
  display.clearDisplay();
  display.display();
}

void loop() {                   // executa para sempre
  float cm = readDistanceCm();  // mede
  showOnScreen(cm);             // mostra no OLED
  updateBuzzer(cm);             // emite os bipes
  Serial.print("Distance: ");   // imprime no Serial
  Serial.print(cm, 1);
  Serial.println(" cm");
  delay(30);                    // pequena pausa
}
