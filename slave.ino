#include <SoftwareSerial.h>
SoftwareSerial BT(10,11);
const int ledPin = 8;
void setup(){
  Serial.begin(38400);
  BT.begin(38400);
  PinMode(ledPin, OUTPUT);
  Serial.println("Slave ready!!");
}
void loop(){
  if (BT.available()) {
    String msg = BT.readString();
    Serial.println(msg);
  }
  if (Serial.available()) {
    BT.write(Serial.read());
  }
  if (BT.available() > 0) {
    char command = BT.read();
    if (command == '1') {
      digitalWrite(ledPin, !digitalRead(ledPin));
    }
  }
}