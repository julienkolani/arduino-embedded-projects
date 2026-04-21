#include <Arduino.h>

const int red_intensity = 0;
const int green_intensity = 100;
const int blue_intensity = 1;

void setup() {
    pinMode(9, OUTPUT);
    pinMode(10, OUTPUT);
    pinMode(11, OUTPUT);
}

void loop (){
    digitalWrite(9, red_intensity);
    digitalWrite(10, green_intensity);
    digitalWrite(11, blue_intensity);
}