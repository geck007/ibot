#include <LiquidCrystal.h>

// Initialize the library with the numbers of the interface pins
// Format: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {
  // Set up the LCD's number of columns and rows:
  lcd.begin(16, 2);
  
  // Top row (Column 0, Row 0)
  lcd.setCursor(0, 0);
  lcd.print("Hello, World!");

  // Bottom row (Column 0, Row 1)
  lcd.setCursor(0, 1);
  lcd.print("Judah me25b051");
}

void loop() {
  // Static text - no loop needed
}
