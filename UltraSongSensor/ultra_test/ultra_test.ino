const int echo = 2;
const int trig = 1;

float duration, distance = 0;

void setup()
{

    pinMode(echo, INPUT);
    pinMode(trig, OUTPUT);
    digitalWrite(trig, LOW); // pour empecher l'envoie d'une inpulsion directement  au lancement

    Serial.begin(9600);
}

void loop()
{

    digitalWrite(trig, HIGH);
    delayMicroseconds(10);
    digitalWrite(trig, LOW);

    duration = pulseIn(echo, HIGH);

    distance = (duration * .0343) / 2;

    if (distance < 2 || distance > 400)
    {

        Serial.println("Erreur lors de la mesure ");
    }
    else
    {

        Serial.println("La distance est de : ");

        Serial.print(distance);
    }

    delayMicroseconds(70);
}