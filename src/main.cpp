#include <Arduino.h>

// Project: LED Flicker
// Description: This code will create a flickering effect on multiple LEDs
//              connected to PWM pins on an Arduino Nano board.
//              Each LED can have its own flicker intensity range.
//              The flickering effect is achieved by randomly changing the brightness
//              of each LED within its specified range at regular intervals.


// Function Prototypes
void writeFlicker( int currLed, int flickerMin, int flickerMax);

// PWM Pins - for analogWrite - pin - 3, 5, 6, 9, 10, 11
const int Led_1_pin = 3;  // pin out for 1'st LED pin 3 (a pwm)
const int Led_2_pin = 5;  // pin out for 2'nd LED pin 5 (a pwm)
const int Led_3_pin = 6;  // pin out for 3'rd LED pin 6 (a pwm)
const int Led_4_pin = 9;  // pin out for 4'th LED pin 9 (a pwm)
const int Led_5_pin = 10; // pin out for 5'th LED pin 10 (a pwm)
const int Led_6_pin = 11; // pin out for 6'th LED pin 11 (a pwm)

// Flicker Intensity Settings
//   Values 0 to 255
const int Led_1_IntensityMin = 0;     //pin 3
const int Led_1_IntensityMax = 255;   //pin 3
const int Led_2_IntensityMin = 30;    //pin 5
const int Led_2_IntensityMax = 30;    //pin 5
const int Led_3_IntensityMin = 50;    //pin 6
const int Led_3_IntensityMax = 255;   //pin 6
const int Led_4_IntensityMin = 200;   //pin 9
const int Led_4_IntensityMax = 255;   //pin 9
const int Led_5_IntensityMin = 10;   //pin 10
const int Led_5_IntensityMax = 50;   //pin 10
const int Led_6_IntensityMin = 255;   //pin 11
const int Led_6_IntensityMax = 255;   //pin 11

//Initialisation of variables
long IntensityTimeDelayStart = 0;
long FlickerTimeDelayStart = 0;
const int UpdateIntensityTimeDelay = 500;     //   delay before it will just update settings
                                              //   in case a wire is disconnected,
                                              //   then in x seconds it will be renewed
                                              //   1000 = 1 second

const long FlickerTimeDelay = 100;      // can't be higher value than UpdateIntesityTimeDelay


void setup() {
  
  IntensityTimeDelayStart = millis();
  FlickerTimeDelayStart = millis();

  //Setup Pins
  pinMode(Led_1_pin, OUTPUT);
  pinMode(Led_2_pin, OUTPUT);
  pinMode(Led_3_pin, OUTPUT);
  pinMode(Led_4_pin, OUTPUT);
  pinMode(Led_5_pin, OUTPUT);
  pinMode(Led_6_pin, OUTPUT);
}


void loop() {
  // Update Flickering Items
  if(  millis() - FlickerTimeDelayStart >= FlickerTimeDelay)
  {
    writeFlicker(Led_1_pin, Led_1_IntensityMin, Led_1_IntensityMax);
    writeFlicker(Led_2_pin, Led_2_IntensityMin, Led_2_IntensityMax);
    writeFlicker(Led_3_pin, Led_3_IntensityMin, Led_3_IntensityMax);
    writeFlicker(Led_4_pin, Led_4_IntensityMin, Led_4_IntensityMax);
    writeFlicker(Led_5_pin, Led_5_IntensityMin, Led_5_IntensityMax);
    writeFlicker(Led_6_pin, Led_6_IntensityMin, Led_6_IntensityMax);

    FlickerTimeDelayStart = millis();
  }
}

void writeFlicker( int currLed, int flickerMin, int flickerMax)
{
  analogWrite(currLed, random(flickerMin,flickerMax ));
}

