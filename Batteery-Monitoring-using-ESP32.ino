#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define SCREEN_ADDRESS 0x3C
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

const int batteryPin = 34;
const float R1 = 30000.0;
const float R2 = 10000.0;
const float minVoltage = 6.0;
const float maxVoltage = 9.0;

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);
  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;);
  }
  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  int rawADC = analogRead(batteryPin);
  float pinVoltage = (rawADC / 4095.0) * 3.3;
  float batteryVoltage = pinVoltage * ((R1 + R2) / R2);
  int percentage = map(batteryVoltage * 100, minVoltage * 100, maxVoltage * 100, 0, 100);
  percentage = constrain(percentage, 0, 100);

  String healthStatus;
  if (percentage >= 75) {
    healthStatus = "Good";
  } else if (percentage >= 35) {
    healthStatus = "Fair";
  } else {
    healthStatus = "Low / Replace";
  }


  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("BATTERY HEALTH");
  display.drawLine(0, 10, 128, 10, SSD1306_WHITE);

  display.setTextSize(2);
  display.setCursor(0, 18);
  display.print(batteryVoltage, 2);
  display.print(" V");

  display.setTextSize(1);
  display.setCursor(0, 42);
  display.print("Charge: ");
  display.print(percentage);
  display.println("%");

  display.setCursor(0, 54);
  display.print("Status: ");
  display.println(healthStatus);

  display.display();
  delay(1000);
}
