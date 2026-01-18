#include <Servo.h>
Servo aa1;
Servo aa2;
int a,b,c;
void setup() {
aa1.attach(2);
aa2.attach(3);
}

void loop() {
int a=analogRead(A5);
int b=analogRead(A6);
a=map(a,0,1023,0,180);
b=map(b,0,1023,0,180);
aa1.write(a);
aa2.write(b);

}
