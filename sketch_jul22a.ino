int sensorValue;
int sensorpin=A0;
void setup() {
  // put your setup code here, to run once:
pinMode(7,OUTPUT);
pinMode(A0,INPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
 sensorValue=analogRead(sensorPin);
 Serial.println(sensorValue);
 delay(500);
 analogWrite(7,sensorValue/4);
}
