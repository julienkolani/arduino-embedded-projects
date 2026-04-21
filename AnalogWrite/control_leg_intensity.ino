int potentiometer = 0;
int potentiometer_value = 0;

void setup() {
    pinMode(11, OUTPUT);
    pinMode(A1, INPUT);
}

void loop (){

    potentiometer = analogRead(A1);
    potentiometer_value = map(potentiometer, 0, 1023, 0, 255);

    analogWrite(11, potentiometer_value);
}