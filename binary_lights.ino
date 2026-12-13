void setup() {
  // put your setup code here, to run once:
  pinMode(2, OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(6,OUTPUT);
}

void testLight (int pin){
  digitalWrite(pin,HIGH);
  delay(1000);
  digitalWrite(pin,LOW);
  delay(250);
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int i = 2 ; i < 7; i++){
    testLight(i);
  }

}
