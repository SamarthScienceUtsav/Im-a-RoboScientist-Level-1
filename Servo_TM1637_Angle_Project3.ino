// Project 3: Servo Angle Display on TM1637
// Connections:
// Servo Signal -> D3
// TM1637 CLK -> D9
// TM1637 DIO -> D8
//
// Libraries needed:
// - Servo (built-in)
// - TM1637Display by Avishay Orpaz (Library Manager)

#include <Servo.h>
#include <TM1637Display.h>

// Pins
const int SERVO_PIN = 3;
const int TM_CLK = 9;  // CLK
const int TM_DIO = 8;  // DIO

Servo myServo;
TM1637Display display(TM_CLK, TM_DIO);

void setup() {
  myServo.attach(SERVO_PIN);
  display.setBrightness(0x0f);       // Max brightness
  display.showNumberDec(0, true);    // 0000 initially
}

void showAngle(int angle) {
  // Display angle as 3-digit with leading zeros, last digit blank
  // e.g., 090_
  uint8_t data[4];
  display.encodeString("    ", data); // clear
  display.showNumberDecEx(angle, 0, true, 3, 0); // show on first 3 digits
  // Optionally show 'd' for degrees on last digit:
  // segment pattern for lowercase 'd' approximation
  // const uint8_t d_char = SEG_B | SEG_C | SEG_D | SEG_E | SEG_G;
  // data[3] = d_char;
  // display.setSegments(data);
}

void loop() {
  // Sweep 0 -> 180
  for (int pos = 0; pos <= 180; pos++) {
    myServo.write(pos);
    showAngle(pos);
    delay(15);
  }
  // Sweep 180 -> 0
  for (int pos = 180; pos >= 0; pos--) {
    myServo.write(pos);
    showAngle(pos);
    delay(15);
  }
}
