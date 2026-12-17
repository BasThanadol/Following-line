#include "Motor.h"

Motor::Motor(int ena,int in1,int in2) {
    _ena = ena;
    _in1 = in1;
    _in2 = in2;

    _freq = 1000;
    _resol = 8;
}

bool Motor::begin(int freq,int resol){
    _freq = freq;
    _resol = resol;

    pinMode(_in1,OUTPUT);
    pinMode(_in2,OUTPUT);

    digitalWrite(_in1,LOW);
    digitalWrite(_in2,LOW);

    return ledcAttach(_ena,_freq,_resol);
}

void Motor::setSpeed(int speed) {
    speed = constrain(speed,-255,255);

    if (speed == 0) {
        stop();
        return;
    }

    if (speed > 0) {
        digitalWrite(_in1,HIGH);
        digitalWrite(_in2,LOW);
    }
    else {
        digitalWrite(_in1,LOW);
        digitalWrite(_in2,HIGH);
    }

    ledcWrite(_ena,abs(speed));
}

void Motor::stop() {
    ledcWrite(_ena,0);

    digitalWrite(_in1,LOW);
    digitalWrite(_in2,LOW);
};

void turnLeft() {

}

void turnRight() {
    
}