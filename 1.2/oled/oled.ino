#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

int width = 128;
int height = 64;
int OLED_RESET = -1;
Adafruit_SSD1306 display(width, height, &Wire, OLED_RESET);

void setup() {

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();

  display.setTextSize(1);      
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(27, 10);             
  display.println(F("Hello, World!"));

  display.drawRect(49, 30, 30, 30, SSD1306_WHITE);

  display.display();
}

void loop() {
  // Nothing needed here for a static image
}
