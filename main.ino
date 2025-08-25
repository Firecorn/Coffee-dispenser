void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(A5, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int irsensor = analogRead(A5);
  Serial.print("irsensor=");
  Serial.println(irsensor);
  delay(1000);
  if(irsensor<200){
    digitalWrite(8, HIGH);
    digitalWrite(9, LOW);
    delay(3000);
    digitalWrite(8,LOW);
    digitalWrite(9,LOW);
  }
  else{
    digitalWrite(8,LOW);
    digitalWrite(9, LOW);
  }
}
