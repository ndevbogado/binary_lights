void setup() {
  // put your setup code here, to run once:
  pinMode(13, OUTPUT);
}

void testLight (int pin){
  digitalWrite(pin,HIGH);
  delay(1000);
  digitalWrite(pin,LOW);
  delay(1000);
}

void loop() {
  // put your main code here, to run repeatedly:
  testLight(13);
}
