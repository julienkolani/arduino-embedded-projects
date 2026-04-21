#include <Arduino.h>
#include <AccelStepper.h>

// Définir les broches STEP et DIR pour le moteur pas à pas
const int stepPin = 2;
const int dirPin = 5;

// Définir la distance en pas pour 1 cm (dépend de la configuration du moteur et du driver)
const long stepsPerCm = 200 * 16 / 0.2; // Ajuste cette valeur en fonction de ton moteur et driver

AccelStepper stepper(AccelStepper::DRIVER, stepPin, dirPin);

void setup()
{
    // Initialiser le moteur pas à pas
    stepper.setMaxSpeed(200.0);
    stepper.setAcceleration(100.0);

    // Définir la position actuelle comme l'origine (0)
    stepper.setCurrentPosition(0);
}

void loop()
{
    // Avancer de 8 cm
    stepper.moveTo(8 * stepsPerCm);
    while (stepper.distanceToGo() != 0)
    {
        stepper.run();
    }

    // Reculer de 4 cm
    stepper.moveTo(-4 * stepsPerCm);
    while (stepper.distanceToGo() != 0)
    {
        stepper.run();
    }

    // Revenir à l'origine (position 0)
    stepper.moveTo(0);
    while (stepper.distanceToGo() != 0)
    {
        stepper.run();
    }

    // Attendre un peu avant de recommencer la boucle
    delay(10000);
}
