int i;int t=50;int a;
void setup() {
  for (i = 24; i < 34; i++) {
    pinMode(i, OUTPUT);
    digitalWrite(i,1);
  }
}

void loop() {
  switch(a){
    case 0 :
    for(int i=24;i<=33;i++){
    digitalWrite(i,0);
    delay(t); }
    a++;
    break;
    case 1 :
    for(int i=33;i>=24;i--){
    digitalWrite(i,1);
    delay(t);}
    a++;
    break;
    case 2 :
    digitalWrite(24,0);
    digitalWrite(33,0);
    delay(t);
    digitalWrite(25,0);
    digitalWrite(32,0);
    delay(t);
    digitalWrite(26,0);
    digitalWrite(31,0);
    delay(t);
    digitalWrite(27,0);
    digitalWrite(30,0);
    delay(t);
    digitalWrite(28,0);
    digitalWrite(29,0);
    delay(t);
    a++;
    break;
    case 3 :
    delay(t);
    digitalWrite(28,1);
    digitalWrite(29,1);
    delay(t);
    digitalWrite(27,1);
    digitalWrite(30,1);
    delay(t);
    digitalWrite(26,1);
    digitalWrite(31,1);
    delay(t);
    digitalWrite(25,1);
    digitalWrite(32,1);
    delay(t);
    digitalWrite(24,1);
    digitalWrite(33,1);
    delay(t);
    a++;
    break;
    }
}

