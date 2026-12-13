void setup() {
  // put your setup code here, to run once:
  pinMode(2, OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(6,OUTPUT);

  Serial.begin(9600);
}

void testLight (int pin){
  digitalWrite(pin,HIGH);
  delay(1000);
  digitalWrite(pin,LOW);
  delay(250);
}

void switchAllStates(int lastPin, int state){
  for(int i = 2; i <= lastPin; i++){
    digitalWrite(i,state);
  }
}

void initializeAnimation(){
  Serial.println("--- ### INITIALIZING ...");
  Serial.println("Starting in: ");
  for(int i = 3; i > 0 ; i--){
    switchAllStates(6,HIGH);
    Serial.println(i);
    delay(1000);
    switchAllStates(6,LOW);
    delay(500);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  initializeAnimation();
  

  delay(5000);
}
