int photoresistor = 0;
int photoresistor_value = 0;

void setup() {
    pinMode(11, OUTPUT);
    pinMode(A3, INPUT);

    Serial.begin(9600);

}

void loop (){

    photoresistor = analogRead(A3);

    Serial.print("La valeur lue est de : ");

    Serial.println(photoresistor);
        
    photoresistor_value = map(photoresistor, 0, 1000, 0, 255);

    Serial.print("La valeur mappé est de : ");

    Serial.println(photoresistor_value);
    
    analogWrite(11, photoresistor_value);

    if (photoresistor_value < 20) {
  
      photoresistor_value = 0;
      analogWrite(11, photoresistor_value);
      
      }

    delay(100);

}