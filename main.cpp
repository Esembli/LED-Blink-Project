#include <Arduino.h>
int FlashingPin = 13;
int timeDelay = 1000;

//class TotalNumber{

//public:
  
  //int TotalNumberAdded() {
    //Serial.print((FlashingPin + timeDelay)/100);
  //}

  
//};

int randomNumericalDigit = random(0,100);
void setup(){
  Serial.begin(9600);
  pinMode(13,OUTPUT);
}

void loop(){
  Serial.print("  The LED is On  //" );
  digitalWrite(FlashingPin,HIGH);
  delay(timeDelay);
  Serial.print("  The LED is Off  //");
  digitalWrite(FlashingPin,LOW);
  delay(timeDelay);
  Serial.print((randomNumericalDigit*(FlashingPin + timeDelay))/100) + "      ";
}

