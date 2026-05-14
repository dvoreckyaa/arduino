#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2); 

// Our function for printing
// line: 0 for top, 1 for bottom
// pos: from 0 to 15
void printLCD(String text, int line, int pos) {
  lcd.setCursor(pos, line);
  lcd.print(text);
}

void setup() {
  lcd.init();   
  lcd.backlight();
  
  // Example usage:
  printLCD("Loading...", 0, 3); // Print to center of top line
}

void loop() {
  unsigned long sec = millis() / 1000;

  // Update time via function
  printLCD("Time: ", 1, 0);
  printLCD(String(sec) + " sec  ", 1, 6); 

  // Draw "star" progress
  int starPos = (sec % 16);
  if (starPos == 0) lcd.clear(); // Clear screen on new cycle
  
  printLCD("*", 0, starPos);

  delay(500);
}
