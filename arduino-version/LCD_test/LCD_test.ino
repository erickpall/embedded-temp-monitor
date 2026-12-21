#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2); 

void setup() {
  lcd.begin(16, 2); //16 columns, 2 rows. this talks about the lcd screen
  lcd.print("Hello, Erick!"); //writes start at column 0 row 0
}

void loop() {
  lcd.setCursor(0,1);
  lcd.print(millis() / 1000); 
}
