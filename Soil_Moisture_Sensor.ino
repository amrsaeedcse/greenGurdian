//Operating voltage: DC 3-5V
//Vout: 1.2V to 3V (typ)
//Low power so may be driven from digital pin on MCU   (Not Recommended)
//Connect Signal to GPIO 32 (Analog Pin)

// Define these after calibrating your sensor with dry and wet soil:
const int sensorWet = 1000;   // ADC reading when soil is wet (3.0V)
const int sensorDry = 3000;   // ADC reading when soil is dry (1.2V)

int moistureSensorValue;
int moistureLevel;
void readSoilMoisture() {
  moistureSensorValue = analogRead(soilMoistureSensor);
  moistureLevel = map(moistureSensorValue, sensorWet, sensorDry, 100, 0);  // Map the moistureLevel value to a level between 0 and 100
  myData[1] = moistureLevel;

  if (DEBUG_MODE) {
    // Print Soil Moisture on Serial Monitor
    Serial.print("Soil Moisture Value: ");
    Serial.print(moistureSensorValue);
    Serial.print(" -> ");

    Serial.print("Moisture Level: ");
    Serial.print(moistureLevel);
    Serial.println("/100 wet");
    Serial.println("--------------------------------------------------------------------");
  }
}