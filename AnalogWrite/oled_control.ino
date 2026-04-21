#include <Wire.h>
#include <LiquidCrystal_I2C.h>

int photoresistor = 0;
int photoresistor_value = 0;
const int seuil = 40;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  pinMode(A3, INPUT);
  Serial.begin(9600);
  lcd.noBacklight();
  lcd.setCursor(0, 0);
  lcd.print("Luminosite : ");
}

void loop() {
  photoresistor = analogRead(A3);
  Serial.print("La valeur lue est de : ");
  Serial.println(photoresistor);
  photoresistor_value = map(photoresistor, 0, 1010, 0, 255);
  Serial.print("La valeur avec map est de : ");
  Serial.println(photoresistor_value);
  lcd.setCursor(13, 0);
  lcd.print(map(photoresistor_value, 0, 255, 0, 100));
  if (photoresistor_value < seuil) {
    lcd.backlight();
  }
  else{
    lcd.noBacklight();
  }
  delay(1000);
}
