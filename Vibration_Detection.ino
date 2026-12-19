#define VIBRATION 3
#define BUZZER 5
void setup() {
  // put your setup code here, to run once:
  pinMode(VIBRATION,INPUT);
  pinMode(BUZZER,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int vib = digitalRead(VIBRATION);
  if (vib == LOW){
    digitalWrite(BUZZER,HIGH);
  }
  else{
    digitalWrite(BUZZER,LOW);
  }
}
