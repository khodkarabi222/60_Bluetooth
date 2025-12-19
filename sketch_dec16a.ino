#include <SoftwareSerial.h>

SoftwareSerial bt(10, 11); // RX, TX

void setup() {
  Serial.begin(9600);
  bt.begin(9600);
  Serial.println("Bluetooth Ready");
}

void loop() {
  if (bt.available()) {
    char data = bt.read();
    Serial.print("Received: ");
    Serial.println(data);
  }
}