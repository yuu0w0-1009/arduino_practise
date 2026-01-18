int s1,s2,s3,a,i;
void setup() {
for (i = 24; i <= 25; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i,1);
  }

}

void loop() {
s1 = digitalRead(47);
s2 = digitalRead(46);
s3 = digitalRead(45);
if (s1==0) {
digitalWrite(24,0);
}
if (s2==0) {
digitalWrite(25,0);
}
if (s3==0) {
digitalWrite(24,1);
digitalWrite(25,1);
}
}
