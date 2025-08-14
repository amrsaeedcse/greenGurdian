//Blynk
#define BLYNK_TEMPLATE_ID "TMPL2DihL-pCv"
#define BLYNK_TEMPLATE_NAME "GreenGuardian"
#define BLYNK_AUTH_TOKEN "2VqNqf2DxP2T5nbVO9DBOz8qkt5iE5V6"
#define BLYNK_PRINT Serial

//Relay Module (Control Pump)
#define RELAY_PIN 12  //Degital pin
//Soil Moisture Sensor
#define soilMoistureSensor 32  //Analog pin
//Tank Level Sensor
#define liquidLevelSensor 33  // Analog pin

//Debug Mode
#define DEBUG_MODE 1
/*----------------------------------------------------------------------------------------------------------------------------------*/
//Blynk
#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

/*----------------------------------------------------------------------------------------------------------------------------------*/
// Your WiFi credentials.
// Set password to "" for open networks.
char ssid[] = "O-mario";
char pass[] = "01234567";
BlynkTimer timer;
/*----------------------------------------------------------------------------------------------------------------------------------*/
//Loop Variables
double myData[4];  // 0: Soil Moisure Threshold  1: Soil Moisture  2:Pump status  3: Tank Level
String PumpStatus = "Off";
int SMThresholdLevel = 0;

// Helper function to convert minutes to milliseconds
unsigned long minute(unsigned long mins) {
  return mins * 60UL * 1000UL;
}

/*----------------------------------------------------------------------------------------------------------------------------------*/
void setup() {

  pinMode(liquidLevelSensor, INPUT);  // Configure degital pin as input

  pinMode(RELAY_PIN, OUTPUT);  // Initialize the relay pin as an output

  Serial.begin(115200);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  // Setup a function to be called every 1 second
  timer.setInterval(1000L, []() {
    readSoilMoisture();
    readLiquidLevel();
    controlPump();
  });

  // Setup a function to be called every 1 minute
  timer.setInterval(minute(0.1), []() {
    sendToBlynk();
  });
}

void loop() {
  Blynk.run();
  timer.run();
}
