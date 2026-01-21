

const uint16_t HUMIDITY_THRESHOLD = 3000; // Ajusta este valor según tu sensor
const uint8_t BUZZER_PIN = 13;  // Pin para el zumbador
const int AD_PIN = 32;     // Pin analógico para lectura de humedad
const unsigned long MSG_DELAY_MS = 1000; // Tiempo de espera entre lecturas
const unsigned long SERIAL_BAUDS = 9600; // Velocidad de la comunicación serial