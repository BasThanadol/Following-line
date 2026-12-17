#include <Arduino.h>
#include "Motor.h"

Motor leftMotor(26,25,33);
Motor rightMotor(12,13,14);

void setup() {
    Serial.begin(115200);

    leftMotor.begin();
    rightMotor.begin();
}

void loop() {
    // Forward
    leftMotor.setSpeed(178);
    rightMotor.setSpeed(128);
    delay(2000);

    // Stop
    leftMotor.stop();
    rightMotor.stop();
    delay(1000);

    //Backward
    leftMotor.setSpeed(-178);
    rightMotor.setSpeed(-128);
    delay(2000);

    //Stop
    leftMotor.stop();
    rightMotor.stop();
    delay(2000);
}