
int ldrPin = A0;
int ledPin = 9;

int sensorValue = 0;
int threshold = 400;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  sensorValue = analogRead(ldrPin);

  Serial.println(sensorValue);

  if (sensorValue < threshold) {
    digitalWrite(ledPin, HIGH);
  }
  else {
    digitalWrite(ledPin, LOW);
  }

  delay(500);
}
