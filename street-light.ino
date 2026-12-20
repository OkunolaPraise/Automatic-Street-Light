int led = 13;
int ldr = A0;

void setup() {
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  int ldrValue = analogRead(ldr);

  Serial.print(ldrValue);

  if (ldrValue <= 700){
    digitalWrite(led, HIGH);
  } else {
    digitalWrite(led, LOW);
  }
  delay(10);
}
