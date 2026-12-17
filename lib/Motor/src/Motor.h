#ifndef MOTOR_H
#define MOTOR_H

#include <Arduino.h>

class Motor{
    private:
    int _ena;
    int _in1;
    int _in2;
    int _freq, _resol;

    public:
    Motor(int ena,int in1,int in2);

    bool begin(int freq = 1000,int resol = 8);
    void setSpeed(int speed);
    void turnLeft();
    void turnRight();
    void stop();
};

#endif