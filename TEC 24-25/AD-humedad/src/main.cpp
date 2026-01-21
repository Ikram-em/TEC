#include <Arduino.h>
#include "config.h"

// Prototypes
static void setupSerial();

//==============================================================
// Setup function
//==============================================================
void setup()
{
  // Esta función se llama solo una vez cuando el microcontrolador arranca
  pinMode(AD_PIN, INPUT);  // Configurar AD_PIN como entrada
  setupSerial();           // Configurar la comunicación serial
}

//==============================================================
// Main loop
//==============================================================
void loop()
{

  uint16_t lectura = analogRead(AD_PIN);  // Realiza una lectura analógica
  Serial.print("Lectura del sensor: ");     // Imprimir texto
  Serial.println(lectura);                   // Imprimir la lectura del sensor
  delay(MSG_DELAY_MS);                       // Esperar antes de la siguiente lectura
}


void setupSerial()
{
  Serial.begin(SERIAL_BAUDS);  // Iniciar la comunicación serial
  while (!Serial)
    ; // Esperar hasta que la serie esté lista
}
