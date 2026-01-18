#include <Servo.h>
Servo aa1;
Servo aa2;
void setup() {
Serial.begin(9600);
pinMode(24, OUTPUT);
digitalWrite(24,1);
aa1.attach(2);
aa2.attach(3);
}

void loop() {
int a=analogRead(A10);
Serial.println(a);
delay(100);
if(a<150){
aa2.write(0);
aa1.write(180);
}
else if (a>450) {
aa2.write(180);
aa1.write(180);
}
}
