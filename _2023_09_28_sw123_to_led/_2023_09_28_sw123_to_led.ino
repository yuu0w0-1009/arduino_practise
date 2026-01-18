int t=50;
int s1,a,i;
void setup() {
for (i = 24; i < 34; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i,1);
  }

}

void loop() {
s1 = digitalRead(47);
if (s1==0) {
a++; }
switch(a){
  case 1:
  for(i=33;i>=24;i--){
    digitalWrite(i,0);
    delay (100);
  }
  for(i=24;i<=33;i++){
    digitalWrite(i,1);
    delay (100);
  }
  break;
  case 2:
  for(i=24;i<=33;i++){
    digitalWrite(i,0);
    delay (100);
  }
  for(i=33;i>=24;i--){
    digitalWrite(i,1);
    delay (100);
  }
  break;
  case 3:
  for(i=24;i<=33;i++){
    digitalWrite(i,0);
  }
  delay (100);
  for(i=24;i<=33;i++){
    digitalWrite(i,1);
  }
  delay (100);
  break;
  case 4:
  for(i=24;i<=33;i++){
    digitalWrite(i,1);
  }
  break;
  }
}