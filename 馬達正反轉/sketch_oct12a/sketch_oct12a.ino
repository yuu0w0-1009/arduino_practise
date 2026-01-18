int a,b,i;
void setup() {
pinMode(6, OUTPUT); //反
pinMode(7, OUTPUT); //正
digitalWrite(6,0);
digitalWrite(7,0);
}
void loop() {
if(digitalRead(47)==0){
  digitalWrite(7,1);
}
else if (digitalRead(46)==0){
  digitalWrite(6,0);
  digitalWrite(7,0);
}
else if (digitalRead(45)==0){
  digitalWrite(6,1);
}
}
