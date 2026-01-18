#include <Servo.h>
Servo aa1;
Servo aa2;
int a,b,c;
void setup() {
pinMode(24,OUTPUT);
digitalWrite(24,1);
aa1.attach(2);
aa2.attach(3);
}

void loop() {
int a = digitalRead(47);
digitalWrite(24,1);
aa1.write(90);
aa2.write(90);
if (a==0) {
digitalWrite(24,1);
aa1.write(0);
aa2.write(0);
delay(200);
aa1.write(180);
delay(200);
aa1.write(0);
delay(200);
aa1.write(180);
delay(200);
aa1.write(0);
delay(200);
aa1.write(180);
delay(200);
aa1.write(0);
delay(300);
tone(4,532);
delay(200);
noTone(4);
delay(200);
aa2.write(180);
delay(200);
aa1.write(180);
delay(200);
aa1.write(0);
delay(200);
aa1.write(180);
delay(200);
aa1.write(0);
delay(200);
aa1.write(180);
delay(200);
aa1.write(0);
tone(4,532);
delay(200);
noTone(4);
delay(200);
tone(4,532);
delay(200);
noTone(4);
delay(200);
digitalWrite(24,0);
delay(200);
}
}
