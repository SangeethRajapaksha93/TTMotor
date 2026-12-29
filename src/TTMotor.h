#ifndef TTMotor_H
#define TTMotor_H

#include "Adafruit_NeoPixel.h"

class TTMotor {
  private:
  int pin;                 
  Adafruit_NeoPixel ws2811; 

  public:
    TTMotor(int pin);
    void begin();
    void write(int value);
};

#endif
