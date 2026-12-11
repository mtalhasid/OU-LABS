
#include <SoftwareSerial.h>
SoftwareSerial GSM(8, 9);   // RX, TX

void setup() {
  Serial.begin(9600);
  GSM.begin(9600);
  Serial.println("Initializing...");
  delay(1000);
  GSM.println("AT");                               // Handshake
  updateSerial();
  GSM.println("AT+CMGF=1");                        // Text mode
  updateSerial();
  GSM.println("AT+CMGS=\"+91XXXXXXXXXX\"");        // Receiver's number
  updateSerial();
  GSM.print("Hello World");                        // Message
  updateSerial();
  GSM.write(26);                                   // Ctrl+Z sends the SMS
}

void loop() {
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