const int ldrPin = A0;
const int ledPin = 8;
int threshold = 500;

void setup() {
  pinMode(ldrPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(ldrPin);

  Serial.print("Light level: ");
  Serial.print(lightValue);

  if (lightValue < threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println(" | LED ON");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println(" | LED OFF");
  }

  delay(200);
}
