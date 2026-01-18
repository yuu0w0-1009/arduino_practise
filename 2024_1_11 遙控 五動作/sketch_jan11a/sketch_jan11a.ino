#include <IRremote.h>
#include <Servo.h>
Servo aa1;
Servo aa2;
int irPin=A2;
IRrecv IRR(irPin);
decode_results results;

void setup() {
aa1.attach(2);
aa2.attach(3);
pinMode(6, OUTPUT); //反
pinMode(7, OUTPUT); //正
digitalWrite(6,0);
digitalWrite(7,0);
IRR.enableIRIn();
Serial.begin(9600);
for (int i = 24; i <= 33; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i,1);
  }
}

void loop() {
if(IRR.decode(&results)){
  if(results.value==0Xff6897){
  reset();
  digitalWrite(7,1);
  }
  if(results.value==0Xff9867){
  reset();
  for (int i=33; i>=24; i--) {
  digitalWrite(i,0);
  delay(150);
  }
  }
  if(results.value==0Xffb04f){
  reset();
  for (int i = 24; i <= 33; i++) {
  digitalWrite(i,0);
  delay(150);
  }
  }
  if(results.value==0Xff30cf){
  reset();
  for(int i=0;i<=180;i++){
    aa2.write(i);
    delay(10);
  }
  }
  if(results.value==0Xff18e7){
  reset();
  for(int i=0;i<=180;i++){
    aa1.write(i);
    delay(10);
  }
  }
  Serial.println(results.value,HEX);
  IRR.resume();
}
delay(100);
  }

void reset(){
  digitalWrite(7,0);
  for (int i = 24; i <= 33; i++) {
    digitalWrite(i,1);
  }
}
