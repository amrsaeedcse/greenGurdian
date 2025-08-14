//Operating voltage: DC 3-5V
//Measuring range: up to 40 mm (0 V to 3.5 V)
//Connect Signal to GPIO 33 (Analog Pin)

// Define these after calibrating your water level sensor:
const int tankMin = 200;   // ADC reading at Minimum tank level
const int tankMax = 4095;   // ADC reading at full tank level

int liquidLevelSensorValue;
int liquidLevelSensorLevel;
void readLiquidLevel() {
  liquidLevelSensorValue = analogRead(liquidLevelSensor);                 // Read the liquidLevelSensor value
  liquidLevelSensorLevel = map(liquidLevelSensorValue, tankMin, tankMax, 0, 100);  // Map the liquidLevelSensor value to a level between 0 and 100
  myData[3] = liquidLevelSensorLevel;
  if (DEBUG_MODE) {
    Serial.print("liquidLevelSensor Value: ");
    Serial.print(liquidLevelSensorValue);
    Serial.print(" | Level: ");
    Serial.println(liquidLevelSensorLevel);  // Print the mapped level to the Serial Monitor
    Serial.println("----------------------------------------------------------------------------------------");
  }
}