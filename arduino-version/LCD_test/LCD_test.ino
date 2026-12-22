#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2); 

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2); //16 columns, 2 rows. this talks about the lcd screen
  lcd.print("Temp:");
  
}

void loop() {
  int rawValue = analogRead(A0);
  float voltage = rawValue * 5.0 / 1024.0;  //10 bit ADC, 5V reference
  float temp = (voltage - 0.5) * 100; //10mV for every degree C

  Serial.print("Temp:");
  Serial.println(temp);
  Serial.print("V:");
  Serial.println(voltage);

  lcd.setCursor(0,1);
  lcd.print(temp, 1);
  lcd.print("C  "); //two spaces after C to clear leftover character
  
  delay(200);
}
