#include <Arduino.h>
#include "config.h"

// Prototypes
static void setupSerial();

//==============================================================
// Setup function
//==============================================================
void setup()
{
  // This function is called only once when the uC boots

  setupSerial();
}

//==============================================================
// Main loop
//==============================================================
void loop()
{
  // This function is called repeatedly after setup()
  Serial.println("Hello World!");
  delay(MSG_DELAY_MS);
}

void setupSerial()
{
  Serial.begin(SERIAL_BAUDS);
  while (!Serial)
    ; // Wait until serial is ready
}