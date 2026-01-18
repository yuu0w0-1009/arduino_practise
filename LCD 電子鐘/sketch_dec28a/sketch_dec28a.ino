#include <LiquidCrystal_I2C.h>
#include <DHT.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
DHT dht(A3, DHT11);
int d0 = 0;
int d1 = 0;
int d2 = 0;
int d3 = 0;
int a, b, c;
int S1 = 1;

void setup() {
  // 初始化LCD
  lcd.begin();
  dht.begin();
}

void loop() {
  T();

  while (digitalRead(47) == 0) {
    while (digitalRead(47) == 0) {
      delay(23);
    }
    d3++;
    if (d3 > 2) d3 = 0;
  }

  while (digitalRead(46) == 0) {
    while (digitalRead(46) == 0) {
      delay(23);
    }
    d2++;
    if (d2 > 3) d2 = 0;
  }

  while (digitalRead(45) == 0) {
    while (digitalRead(45) == 0) {
      delay(23);
    }
    d1++;
    if (d1 >= 6) d1 = 0;
  }

  while (digitalRead(44) == 0) {
    while (digitalRead(44) == 0) {
      delay(23);
    }
    d0++;
    if (d0 >= 10) d0 = 0;
  }

  while (digitalRead(43) == 0) {
    while (digitalRead(43) == 0) {
      delay(23);
    }
    S1++;
    while (S1 == 2) {
      AAA();
    };
    if (S1 == 3) S1 = 1;
  }
}

void AAA() {
  int Te = dht.readTemperature(0);
  int Hu = dht.readHumidity();

  c++;
  if (c > 0) {
    d0++;
    c = 0;
    lcd.setCursor(4, 0);
    lcd.print(" ");
    delay(10);
    lcd.setCursor(4, 0);
    lcd.print(":");
    lcd.setCursor(1, 1);
    lcd.print("T");
    lcd.setCursor(2, 1);
    lcd.print(":");
    lcd.setCursor(3, 1);
    lcd.print(Te);
    lcd.setCursor(5, 1);
    lcd.print("C");
    lcd.setCursor(10, 1);
    lcd.print("H");
    lcd.setCursor(11, 1);
    lcd.print(":");
    lcd.setCursor(12, 1);
    lcd.print(Hu);
    lcd.setCursor(14, 1);
    lcd.print("%");
  }
  if (d0 > 9) {
    d1++;
    d0 = 0;
  }
  if (d1 > 5) {
    d2++;
    d1 = 0;
    d0 = 0;
  }
  if (d2 > 9) {
    d3++;
    d2 = 0;
  }
  b = d3 * 10;
  a = b + d2;
  if (a > 23) {
    d0 = 0;
    d1 = 0;
    d2 = 0;
    d3 = 0;
  }
  T();
  delay(990);
}

void T(){
  int Te = dht.readTemperature(0);
  int Hu = dht.readHumidity();

  lcd.setCursor(2, 0);
  lcd.print(d3);
  lcd.setCursor(3, 0);
  lcd.print(d2);
  lcd.setCursor(4, 0);
  lcd.print(":");
  lcd.setCursor(5, 0);
  lcd.print(d1);
  lcd.setCursor(6, 0);
  lcd.print(d0);
  lcd.setCursor(1, 1);
  lcd.print("T");
  lcd.setCursor(2, 1);
  lcd.print(":");
  lcd.setCursor(3, 1);
  lcd.print(Te);
  lcd.setCursor(5, 1);
  lcd.print("C");
  lcd.setCursor(10, 1);
  lcd.print("H");
  lcd.setCursor(11, 1);
  lcd.print(":");
  lcd.setCursor(12, 1);
  lcd.print(Hu);
  lcd.setCursor(14, 1);
  lcd.print("%");
}