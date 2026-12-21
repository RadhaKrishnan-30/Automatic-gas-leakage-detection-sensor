
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define LED D5
#define Buzzer D6
#define Sensor A0

void setup() {
  Serial.begin(9600);

  pinMode(LED, OUTPUT);
  pinMode(Buzzer, OUTPUT);

  Wire.begin(D2, D1);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Gas Detector");
  lcd.setCursor(0, 1);
  lcd.print("Initializing");
  delay(2000);
  lcd.clear();
}

void loop() {
  int value = analogRead(Sensor);

  Serial.print("Gas Value: ");
  Serial.println(value);

  lcd.setCursor(0, 0);
  lcd.print("Value: ");
  lcd.print(value);
  lcd.print("    ");

  if (value > 400) {
    digitalWrite(LED, HIGH);
    digitalWrite(Buzzer, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("GAS DETECTED! ");
  }
  else {
    digitalWrite(LED, LOW);
    digitalWrite(Buzzer, LOW);

    lcd.setCursor(0, 1);
    lcd.print("Normal         ");
  }

  delay(500);
}
