int a,b,i;
void setup() {
for(i=24;i<=33;i++){
  pinMode(i,OUTPUT);
  digitalWrite(i,1);
  }
  pinMode(4,OUTPUT);
}

void loop() {
a=digitalRead(53);
b=digitalRead(52);
if (a==0 and b==0){
tone(4, 523);
delay(1000);
tone(4, 587);
delay(1000);
tone(4, 659);
delay(1000);
tone(4, 698);
delay(1000);
tone(4, 784);
delay(1000);
tone(4, 880);
delay(1000);
tone(4, 988);
delay(1000);
//tone(4, 1047);
//delay(1000);
//tone(4, 1109);
//delay(1000);
//tone(4, 1175);
//delay(1000);
//tone(4, 1245);
//delay(1000);
//tone(4, 1319);
//delay(1000);
//tone(4, 1397);
//delay(1000);
//tone(4, 1480);
//delay(1000);
}
else if (a==0 and b==1){
noTone(4);
}
else if (a==1 and b==0){

}
else if (a==1 and b==1){
noTone(4);
}
}