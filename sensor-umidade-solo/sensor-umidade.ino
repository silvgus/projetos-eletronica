#define VERMELHO 12
#define LARANJA 11
#define AMARELO 10
#define VERDE 9
#define AZUL 8

int umidade = 0;

void setup(){
  
  pinMode(A0, OUTPUT);
  pinMode(A1, INPUT);
  Serial.begin(9600);
  pinMode(VERMELHO, OUTPUT);
  pinMode(LARANJA, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  pinMode(AZUL, OUTPUT);
}

void loop(){
  
  digitalWrite(A0,HIGH);
  delay(10);
  umidade = analogRead(A1);
  digitalWrite(A0, LOW);
  Serial.println(umidade);
  
  digitalWrite(VERMELHO, LOW);
  digitalWrite(LARANJA, LOW);
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERDE, LOW);
  digitalWrite(AZUL, LOW);
  
  if (umidade < 200){
     digitalWrite(VERMELHO, HIGH);
  }else{
    if(umidade < 400){
       digitalWrite(LARANJA, HIGH);
    }else{
      if(umidade < 600){
        digitalWrite(AMARELO, HIGH);
      }else{
        if(umidade < 800){
          digitalWrite(VERDE, HIGH);
        }else{
          digitalWrite(AZUL, HIGH);
        }
      }
    }
  }
  delay(100);
}
  

      
      
      
      
      
      
      
      
      
      
  
