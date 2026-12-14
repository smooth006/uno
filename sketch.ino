int trigPin = 9;
int echoPin = 10;
int buzzerPin = 8;
int ledPin = 6;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  int distance = pulseIn(echoPin, HIGH) * 0.034 / 2;

  if (distance < 30) {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 2000);
  } else {
    digitalWrite(ledPin, LOW);
    noTone(buzzerPin);
  }

  delay(200);
}