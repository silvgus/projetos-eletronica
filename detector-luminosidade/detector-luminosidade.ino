#define LED 10
#define SOL A1

void setup(){
 pinMode(LED, OUTPUT);
 pinMode(SOL, INPUT);
 Serial.begin(9600);
}

void loop(){
  int luz = analogRead(SOL);
  Serial.print("Sensor Sol: ");
  Serial.println(luz);
  if(luz > 500){
    digitalWrite(LED, HIGH);
  } else {
    digitalWrite(LED, LOW);
  }

}
