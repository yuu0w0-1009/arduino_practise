int sega[]={0,1,2,3,14,5,6,7};
int seg4[]={8,9,10,11};
int i,j;
int d0,d1,d2,d3,a,b,c;
byte num[]={0xC0,0xF9,0xA4,0xB0,0x99,0x92,0x82,0xF8,0x80,0x90};
//B代表二進制0x代表十六進制
void setup() {
for (i=0; i<8; i++) {
pinMode(sega[i],OUTPUT);
pinMode(seg4[i],OUTPUT);
}
d0=7;d1=8;d2=9,d3=9;b=0;
}

void loop() {
scan();
c++;
if(c>9){
  d0++;
  c=0;
}
if(d0>9){
  d1++;
  d0=0;
}
if(d1>9){
  d2++;
  d1=0;
}
if(d2>9){
  d3++;
  d2=0;
}
if(d3>9){
  d0=0;
  d1=0;
  d2=0;
  d3=0;
}
if(d0==2&&d1==1&&d2==0&&d3==0){
  c=0;
}
}
void scan() {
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

