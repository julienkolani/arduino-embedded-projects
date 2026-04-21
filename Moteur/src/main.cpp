#include <Arduino.h>

// Utilisation de la classe String pour la communication série
String msg = "";

// Initialise la communication série à un débit de 9600 bauds
void setup() {
  Serial.begin(9600);
}

void loop() {
  // Vérifie s'il y a des données disponibles sur le port série
  if (Serial.available()) {
    // Lis la chaîne de caractères depuis le port série
    msg = Serial.readString();
    
    // Enlève les espaces blancs, y compris les caractères de nouvelle ligne et de retour chariot
    msg.trim();
    
    // Affiche la chaîne de caractères reçue
    Serial.println("Je suis : " + msg);

    // Vérifie si la chaîne reçue est "hello"
    if (msg.equals("hello")) {
      Serial.println("Hello World!");
    } else {
      Serial.println("Message non reconnu");
    }
  }
  delay(3000); // Attends 3 secondes avant de recommencer la boucle
}

/*

int bouton = 2; // Port d'entrée numérique
void setup() 
{
 pinMode(bouton, INPUT_PULLUP); // Configurer le port d'entrée numérique avec résistance de pull-up interne Serial.begin(9600); // Initialiser la communication série 
}

void loop() 
{ 
int etat = digitalRead(bouton); // Lire l'état du bouton poussoir

if(etat == LOW) {
Serial.println("Bouton appuyé !"); // Afficher un message plus explicite
delay(500); // Attendre 500 ms pour éviter les rebonds
}
}


int bouton = 2; // Port d'entrée numérique
int i = 1;
void setup() 
{
  Serial.begin(9600);
  pinMode(bouton, INPUT_PULLUP);
}

void loop() 
{ 
int etat = digitalRead(bouton);

//if(etat == LOW) {
if(etat == 1) {
  Serial.print(i); 
  Serial.println( " - b2"); 
  delay(1000); 
  i++;
}
}


*/