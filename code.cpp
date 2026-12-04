#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);  // change to 0x3F if the LCD stays blank
const int gasSensor = A0;

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Air Quality");
  lcd.setCursor(0, 1);
  lcd.print("Initializing...");
  delay(3000);
  lcd.clear();
  Serial.begin(9600);
}

void loop() {
  int gasValue = analogRead(gasSensor);

  lcd.setCursor(0, 0);
  lcd.print("Gas: ");
  lcd.print(gasValue);
  lcd.print("    ");

  lcd.setCursor(0, 1);
  if (gasValue < 300)       lcd.print("Air: GOOD       ");
  else if (gasValue < 500)  lcd.print("Air: MODERATE   ");
  else if (gasValue < 700)  lcd.print("Air: POOR       ");
  else                      lcd.print("Air: DANGEROUS  ");

  Serial.print("MQ-9 Reading: ");
  Serial.println(gasValue);
  delay(1000);
}
