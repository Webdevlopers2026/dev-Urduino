int LDR;
int sensorPin=A0;
void setup() {
  // put your setup code here, to run once:
Sereal.begin(9600);
}
void loop() {
  // put your main code here, to run repeatedly:
LDR=analogRead(sensorPin);
Serial.println(LDR);
delay(10);
if(LDR>=400){
  analogWrite(3,255);
  analogWrite(6,0);
  analogWrite(8,0);
}else{
  analogWrite(3,0);
  analogWrite(6,255);
  analogWrite(8,255);
}
}
