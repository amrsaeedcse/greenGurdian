//Control Pump with Relay Module
//Connect Relay Module vcc to 3-5V
//Connect Relay Module Signal to GPIO 12 (Digital Pin)
//Connect Relay Module NO to Battery VCC
//Connect Relay Module COM to Pump +ve terminal
//Connect Pump -ve terminal to Battery GND
void controlPump() {
  if (myData[1] < myData[0] && myData[3] > 10) {
    // Turn the relay on
    digitalWrite(RELAY_PIN, HIGH);
    PumpStatus = "On";
  } else if (myData[1] > myData[0]) {
    // Turn the relay off
    digitalWrite(RELAY_PIN, LOW);
    PumpStatus = "Off: Soil moisture level is not below the threshold value.";
  } else if (myData[3] <= 10) {
    PumpStatus = "Off: Tank is empty";
    digitalWrite(RELAY_PIN, LOW);
  }
}