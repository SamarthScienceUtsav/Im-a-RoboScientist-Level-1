// Project 3: RGB LED Mixing with 4-Leg RGB LED
// Connections:
// Common Ground -> D6
// Red -> D5, Green -> D7, Blue -> D8

int redPin = 5;
int groundPin = 6;
int greenPin = 7;
int bluePin = 8;

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(groundPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  digitalWrite(groundPin, LOW); // Act as GND
}

void loop() {
  // RED
  setColor(255, 0, 0);
  delay(1000);

  // GREEN
  setColor(0, 255, 0);
  delay(1000);

  // BLUE
  setColor(0, 0, 255);
  delay(1000);

  // YELLOW (Red + Green)
  setColor(255, 255, 0);
  delay(1000);

  // CYAN (Green + Blue)
  setColor(0, 255, 255);
  delay(1000);

  // MAGENTA (Red + Blue)
  setColor(255, 0, 255);
  delay(1000);

  // WHITE (Red + Green + Blue)
  setColor(255, 255, 255);
  delay(1000);

  // OFF
  setColor(0, 0, 0);
  delay(1000);
}

// Function to mix colors
void setColor(int red, int green, int blue) {
  analogWrite(redPin, red);
  analogWrite(greenPin, green);
  analogWrite(bluePin, blue);
}
