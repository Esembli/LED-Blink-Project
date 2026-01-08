#include <Arduino.h>

void setup(){
  Serial.begin(9600);
  pinMode(13,OUTPUT);
}

void loop(){
  Serial.print("  The LED is On  //" );
  digitalWrite(13,HIGH);
  delay(1000);
  Serial.print("  The LED is Off  //");
  digitalWrite(13,LOW);
  delay(1000);
}

