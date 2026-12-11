#include <SoftwareSerial.h>
SoftwareSerial xbee(8, 9);   // RX, TX

void setup() {
  Serial.begin(9600);
  xbee.begin(9600);
}

void loop() {
  if (xbee.available() > 0) {
    char input = xbee.read();
    Serial.print(input);
  }
  if (Serial.available() > 0) {
    char input = Serial.read();
    xbee.print(input);
  }
}