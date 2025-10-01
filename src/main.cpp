#include <Arduino.h>

#define SENSOR_DIST_ESQ 32         // SD5 
#define SENSOR_DIST_FRONTAL_ESQ 26 // SD8 
#define SENSOR_DIST_CENTRAL 33     // SD6 
#define SENSOR_DIST_FRONTAL_DIR 25 // SD7 
#define SENSOR_DIST_DIR 35       // SD4

void setup(){

  pinMode(SENSOR_DIST_FRONTAL_ESQ, INPUT_PULLDOWN);
  pinMode(SENSOR_DIST_FRONTAL_DIR, INPUT_PULLDOWN);
  pinMode(SENSOR_DIST_ESQ, INPUT_PULLUP);
  pinMode(SENSOR_DIST_DIR, INPUT_PULLUP);
  pinMode(SENSOR_DIST_CENTRAL, INPUT_PULLUP);
}

void loop(){
 Serial.println(digitalRead(SENSOR_DIST_FRONTAL_ESQ)); 
 Serial.println(digitalRead(SENSOR_DIST_FRONTAL_DIR)); 
 Serial.println(digitalRead(SENSOR_DIST_ESQ)); 
 Serial.println(digitalRead(SENSOR_DIST_DIR)); 
 Serial.println(digitalRead(SENSOR_DIST_CENTRAL)); 
}