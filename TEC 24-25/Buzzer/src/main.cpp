



#include <Arduino.h>
#include "config.h"

// Prototypes
static void setupSerial();



void setup()
{
  pinMode(BUZZER_PIN, OUTPUT); // Configurar BUZZER_PIN como salida
  setupSerial();               // Configurar la comunicación serial
}


void loop()
{
  uint16_t lectura = analogRead(AD_PIN); 
  Serial.print("Lectura del sensor: ");    
  Serial.println(lectura);                  
  
  if (lectura > HUMIDITY_THRESHOLD) {
    digitalWrite(BUZZER_PIN, HIGH); 
  } else {
    digitalWrite(BUZZER_PIN, LOW);  
  }

  delay(MSG_DELAY_MS); 
}

void setupSerial()
{
  Serial.begin(SERIAL_BAUDS); 
  while (!Serial)
    ; 
}