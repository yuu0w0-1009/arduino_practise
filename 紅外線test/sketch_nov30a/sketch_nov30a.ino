void setup() {
Serial.begin(9600);

}

void loop() {
int aaa=analogRead(A15);
Serial.println(aaa);
delay(500);
}