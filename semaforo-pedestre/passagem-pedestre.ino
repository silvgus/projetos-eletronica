#define LED_VERDE 8
#define LED_AMARELO 9
#define LED_VERMELHO 10
#define LED_PED_VERDE 12
#define LED_PED_VERMELHO 13
#define BOTAO 11

int btClicado = 0;
int btSolta = 0;
bool pedidoPedestre = false;

void lerBotao() {
  if (digitalRead(BOTAO) == HIGH) {
    btClicado = 1;
    btSolta = 0;
  } else {
    btSolta = 1;
  }

  if ((btClicado == 1) && (btSolta == 1)) {
    btClicado = 0;
    btSolta = 0;
    pedidoPedestre = true;
  }
}

void abrePedestre() {
  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_AMARELO, LOW);
  digitalWrite(LED_VERMELHO, HIGH);

  digitalWrite(LED_PED_VERMELHO, LOW);
  digitalWrite(LED_PED_VERDE, HIGH);
  delay(8000);

  digitalWrite(LED_PED_VERDE, LOW);
  digitalWrite(LED_PED_VERMELHO, HIGH);
  delay(3000);

  pedidoPedestre = false;
}

void setup() {
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AMARELO, OUTPUT);
  pinMode(LED_VERMELHO, OUTPUT);
  pinMode(LED_PED_VERDE, OUTPUT);
  pinMode(LED_PED_VERMELHO, OUTPUT);
  pinMode(BOTAO, INPUT_PULLUP);

  digitalWrite(LED_PED_VERMELHO, HIGH);
}

void loop() {
  // Verde
  digitalWrite(LED_VERDE, HIGH);
  digitalWrite(LED_AMARELO, LOW);
  digitalWrite(LED_VERMELHO, LOW);
  for (int i = 0; i < 60; i++) {
    lerBotao();
    if (pedidoPedestre) break;
    delay(100);
  }

  // Amarelo
  digitalWrite(LED_VERDE, LOW);
  digitalWrite(LED_AMARELO, HIGH);
  for (int i = 0; i < 30; i++) {
    lerBotao();
    delay(100);
  }

  // Vermelho -> abre pedestre automaticamente
  abrePedestre();
}
