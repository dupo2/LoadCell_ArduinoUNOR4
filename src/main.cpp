#include <Arduino.h>
#include "HX711.h"
HX711 loadcell;

const int LOADCELL_DOUT_PIN = 13;
const int LOADCELL_SCK_PIN = 12;
const long LOADCELL_OFFSET = 50682624;
const long LOADCELL_DIVIDER = 5895655;

void setup() {
  
  Serial.begin(9600);
  loadcell.begin(LOADCELL_DOUT_PIN, LOADCELL_SCK_PIN);

//  loadcell.set_scale(LOADCELL_DIVIDER);
//  loadcell.set_offset(LOADCELL_OFFSET);

}

void loop() {

  if (loadcell.is_ready()) {
    long reading = loadcell.read();
    Serial.print("HX711 reading: ");
    Serial.println(reading);
  } else {
    Serial.println("HX711 not found.");
  }

  delay(1000);
  
}
