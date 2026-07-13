#define PIR 4
#define LED1 5
#define LED2 18

void setup() {
  pinMode(PIR, INPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
}

void loop() {

  if (digitalRead(PIR) == HIGH) {
    digitalWrite(LED1, HIGH);
    digitalWrite(LED2, LOW);
  }
  else {
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, HIGH);
  }

}
