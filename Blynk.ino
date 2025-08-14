
void sendToBlynk() {
  Blynk.virtualWrite(V0, SMThresholdLevel);          //Soil Moisture Threshold
  Blynk.virtualWrite(V1, myData[1]);                 //Soil Moisture
  Blynk.virtualWrite(V2, PumpStatus);                //Pump Status
  Blynk.virtualWrite(V3, myData[3]);                 //Tank Level
}