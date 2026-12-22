#define VERDE 8
#define AMARELO 9
#define VERMELHO 10

//deixando os led's como saída

void setup(){
  pinMode(VERDE, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERMELHO, OUTPUT);
}

//verde aceso(5 seg)

void loop(){
  digitalWrite(VERDE, HIGH);
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, LOW);
  delay(5000);


//amarelo aceso(2 seg)

  digitalWrite(VERDE, LOW);
  digitalWrite(AMARELO, HIGH);
  digitalWrite(VERMELHO, LOW);
  delay(2000);


//vermelho aceso(5 seg)

  digitalWrite(VERDE, LOW);
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, HIGH);
  delay(5000);
}
  
desse agora
