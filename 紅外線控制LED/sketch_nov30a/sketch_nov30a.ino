void setup() {
pinMode(24,OUTPUT);
Serial.begin(9600);

}

void loop() {
int aaa=digitalRead(A15);
Serial.println(aaa);
if (aaa == 1) {
  digitalWrite(24, 1); }
else {
  digitalWrite(24, 0); }
delay(500);
}