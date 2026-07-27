int LDR;
int senorPin=A0;
void setup() {
  // put your setup code here, to run once:
 Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
LDR=analogRead(sensorPin);
Serial.println(LDR);
delay(10);
analogwrite(6,LDR/4);
}
s