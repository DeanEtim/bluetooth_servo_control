#include <Servo.h>
#include <SoftwareSerial.h>
#define rxPin 2
#define txPin 3

char incomingData;
Servo myGuy;
SoftwareSerial bluetooth(rxPin, txPin);

void setup() {
  bluetooth.begin(9600);
  myGuy.attach(9);
  Serial.begin(19200);
  myGuy.write(0);

}

void loop() {
  if (bluetooth.available() > 0) {
    incomingData = bluetooth.read();
    Serial.print("Received: "); Serial.println(incomingData);
    delay(100);

    if (incomingData == 'a') {
      myGuy.write(30);
      delay(1000);
    }
    else if (incomingData == 'b') {
      myGuy.write(60);
      delay(1000);
    }

    else if (incomingData == 'c') {
      myGuy.write(90);
      delay(1000);
    }
  }// end if
}// end main loop
