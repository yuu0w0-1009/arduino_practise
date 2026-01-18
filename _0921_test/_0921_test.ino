int p;int a;int p1;int p2;int p3;
void setup() {
for(p=23;p<=33;p++){
  pinMode(p, OUTPUT);
  digitalWrite(p,1);
}
}

void loop() {
switch(a){
  case 0:
  for(p1=24;p1<=27;p1++){
    digitalWrite(p1,0);
  }
  delay(3000);
    a++;
  break;
  case 1:
  for(p1=24;p1<=27;p1++){
    digitalWrite(p1,0);
  }
  for(p2=1;p2<=3;p2++){
    digitalWrite(28,0);
    digitalWrite(29,0);
    delay(500);
    digitalWrite(28,1);
    digitalWrite(29,1);
    delay(500);
  }
    a++;
  break;
  case 2:
  for(p=23;p<=33;p++){
  digitalWrite(p,1);
  }
  for(p3=30;p3<=34;p3++){
    digitalWrite(p3,0);
  }
  delay(3000);
  for(p3=30;p3<=34;p3++){
    digitalWrite(p3,1);
  }
    a=0;
  break;
}
}
