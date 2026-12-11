#include <SoftwareSerial.h>
SoftwareSerial Blue(8, 9);   // RX, TX

void setup() {
  Serial.begin(9600);
  Blue.begin(9600);
  Serial.println("The bluetooth is ready");
  pinMode(13, OUTPUT);
  digitalWrite(13, LOW);     // LED OFF
}

void loop() {
  int state = 0;
  if (Blue.available() > 0) {
    state = Blue.read();
  }
  if (state == '0') {
    digitalWrite(13, LOW);
    Serial.println("LED: OFF");
  } else if (state == '1') {
    digitalWrite(13, HIGH);
    Serial.println("LED: ON");
  }
}