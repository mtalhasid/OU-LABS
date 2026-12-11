#include <SoftwareSerial.h>
SoftwareSerial GSM(8, 9);   // RX, TX

void setup() {
  Serial.begin(9600);
  GSM.begin(9600);
  Serial.println("Initializing...");
  delay(1000);
  GSM.println("AT");
  updateSerial();
  GSM.println("AT+CMGF=1");
  updateSerial();
  GSM.println("AT+CNMI=1,2,0,0,0");   // Show incoming SMS directly
  updateSerial();
}

void loop() {
  updateSerial();
}

void updateSerial() {
  delay(500);
  while (Serial.available()) {
    GSM.write(Serial.read());
  }
  while (GSM.available()) {
    Serial.write(GSM.read());
  }
}