#include "TTMotor.h"
#include "Arduino.h"


TTMotor::TTMotor(int pin) : ws2811(1, pin, NEO_GRB + NEO_KHZ800) {
  this->pin = pin;
}

void TTMotor::begin() {
  ws2811.begin();
  ws2811.show();
  for(int x=0; x<2; x++){
    ws2811.setPixelColor(0, ws2811.Color(255, 255, 0));
    ws2811.show();
    delay(100);
    ws2811.setPixelColor(0, ws2811.Color(0, 0, 0));
    ws2811.show();
    delay(100);

  }
  
}

void TTMotor::write(int value) {

  if(value < 0){
    if(value < -255) value = -255;
    ws2811.setPixelColor(0, ws2811.Color(-value, 0, 0));

  }else{
    if(value > 255) value = 255;
    ws2811.setPixelColor(0, ws2811.Color(0, value, 0));
  }
  ws2811.show();

}
