#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);
char aaa;

void setup() {
  // 初始化LCD
  lcd.begin();
  Serial.begin(9600);
}


void loop() {
lcd.setCursor(2, 1);
if(Serial.available()){
  aaa = Serial.read();
  lcd.print(aaa);
}
delay(1000);
}