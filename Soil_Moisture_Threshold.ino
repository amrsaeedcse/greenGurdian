//Control Soil Moisture Threshold wih Blynk
BLYNK_WRITE(V0) {  // This function is called when V0 receives data from the app
  SMThresholdLevel = param.asInt();
  myData[0] = SMThresholdLevel;
  if (DEBUG_MODE) {
    // Print Soil Moisture Threshold on Serial Monitor
    Serial.print("Received Integer on V0: ");
    Serial.println(SMThresholdLevel);
    Serial.println("--------------------------------------------------------------------");
  }
}