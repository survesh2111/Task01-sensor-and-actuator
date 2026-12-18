const int LDR = A0;
const int LED = 9;

int lightValue = 0;
int threshold = 500;

void setup() {
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  lightValue = analogRead(LDR);

  Serial.println(lightValue);

  if (lightValue < threshold) {
    digitalWrite(LED, HIGH);  // Dark: LED ON
  }
  else {
    digitalWrite(LED, LOW);   // Bright: LED OFF
  }

  delay(500);
}
