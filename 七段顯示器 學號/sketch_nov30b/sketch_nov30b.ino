int sega[]={0,1,2,3,14,5,6,7};
int seg4[]={8,9,10,11};
int i,j;
int d0=0,d1=1,d2=2,d3=3,ee;
byte num[]={B11000000,B11111001,B10100100,B10110000,B10011001,B10010010,B10000010,B11111000,B10000000,B10010000};
//B代表二進制
void setup() {
for (i=0; i<8; i++) {
pinMode(sega[i],OUTPUT);
pinMode(seg4[i],OUTPUT);
}
}

void loop() {
digitalWrite(8,1);
for(j=0;j<8;j++){
  if(bitRead(num[d0],j)==1)
    digitalWrite(sega[j],1);
  else
    digitalWrite(sega[j],0);
}
delay(5);
digitalWrite(8,0);

digitalWrite(9,1);
for(j=0;j<8;j++){
  if(bitRead(num[d1],j)==1)
    digitalWrite(sega[j],1);
  else
    digitalWrite(sega[j],0);
}
delay(5);
digitalWrite(9,0);

digitalWrite(10,1);
for(j=0;j<8;j++){
  if(bitRead(num[d2],j)==1)
    digitalWrite(sega[j],1);
  else
    digitalWrite(sega[j],0);
}
delay(5);
digitalWrite(10,0);

digitalWrite(11,1);
for(j=0;j<8;j++){
  if(bitRead(num[d3],j)==1)
    digitalWrite(sega[j],1);
  else
    digitalWrite(sega[j],0);
}
delay(5);
digitalWrite(11,0);

}

