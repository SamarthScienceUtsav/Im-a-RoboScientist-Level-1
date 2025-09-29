// Project 5: Potentiometer → LED Brightness Control
// Connections:
// Potentiometer -> A0
// LED -> D6

int potPin = A0;
int ledPin = 6;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int potValue = analogRead(potPin);       // Read potentiometer (0-1023)
  int brightness = map(potValue, 0, 1023, 0, 255); // Convert to 0-255
  analogWrite(ledPin, brightness);         // Adjust LED brightness
}
