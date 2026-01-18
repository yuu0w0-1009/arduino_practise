void setup() {
Serial.begin(9600);
pinMode(50,OUTPUT);
noTone(4);
}
void loop() {
digitalWrite(50,0);
delayMicroseconds(2); //微秒
digitalWrite(50,1);
delayMicroseconds(10);
digitalWrite(50,0);
delayMicroseconds(2);
int cm=pulseIn(52,1); //測PIN在HIGH的脈波時間
cm=cm/58;
Serial.print("距離=");
Serial.print(cm);
Serial.println("cm");
delay(500);
}
