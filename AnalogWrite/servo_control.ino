#include <Servo.h>
Servo prime;

int potentiometer = 0;
int potentiometer_value = 0;

void setup() {
  pinMode(A1, INPUT);

  prime.attach(11);
  //prime.dettach(11);

//  Serial.begin(9600);
  prime.write(0);
  //delay(900);

}

void loop () {

  potentiometer = analogRead(A1);

//  Serial.print("La valeur lue est de : ");

//  Serial.println(potentiometer);

  potentiometer_value = map(potentiometer, 0, 1023, 180, 0);

//  Serial.print("La valeur mappé est de : ");

//  Serial.println(potentiometer_value);

  prime.write(potentiometer_value);

  //delay(1500);

}