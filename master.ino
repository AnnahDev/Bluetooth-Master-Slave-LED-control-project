#include <SoftwareSerial.h>
SoftwareSerial BT(10, 11); // RX, TX
const int buttonPin = 9;
void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(38400);
  BT.begin(38400);
  Serial.println("Master ready");
}
void loop() {
  if (Serial.available()) {
    BT.write(Serial.read());
  }
  if (BT.available()) {
    Serial.println(BT.readString());
  }
  int buttonState = digitalRead(buttonPin);
  if (buttonState == LOW) {
    Serial.println("Button Pressed!");
    BT.write('1');
    delay(500);
  }
}