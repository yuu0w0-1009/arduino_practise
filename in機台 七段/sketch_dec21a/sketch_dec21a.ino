int scan[4]={5,6,7,8};    // 宣告七段顯示器內接的5,6,7,8腳
int SER=10;       
int LATCH=11;     
int SRCLK=12; 
int counts=9980;          // 設定初始值
int D[4];
int seg[10]={0xC0,0xF9,0xA4,0xB0,0x99,0x92,0x82,0xD8,0x80,0x98}; 
int aaa;

void setup() {
  pinMode(SER,OUTPUT);   
  digitalWrite(SER,1);   
  pinMode(LATCH,OUTPUT); 
  digitalWrite(LATCH,1); 
  pinMode(SRCLK,OUTPUT); 
  digitalWrite(SRCLK,0);
  for(int i=0;i<4;i++){            // 設定四位數
    pinMode(scan[i], OUTPUT);
    digitalWrite(scan[i], 1);
  }

  D[0] = counts % 10;           // 萃取個位數
  D[1] = (counts/10) % 10;      // 萃取十位數
  D[2] = (counts / 100) % 10;   // 萃取百位數
  D[3] = counts / 1000;         // 萃取千位數
}

void loop() { 

Scan();

  D[0]++;
  if(D[0]>9)
  {
    D[0]=0;
    D[1]++;
  }
    if(D[1]>9)
  {
    D[1]=0;
    D[2]++;
  }
    if(D[2]>9)
  {
    D[2]=0;
    D[3]++;
  }
    if(D[3]>9)
  {
    D[3]=0;
  }


}

void Scan(void) {
  for (int i=0;i<30;i++) {         // 設定速度
    for (int j=0;j<4;j++) {    
      digitalWrite(LATCH,0);        
      shiftOut(SER, SRCLK, MSBFIRST, seg[D[j]]);
      digitalWrite(LATCH,1);        
      digitalWrite(scan[j],0);      
      delay(1);                 
      digitalWrite(scan[j],1);
    }
  }

  if (D[0]==5 && D[1]==1 && D[2]==0 && D[3]==0){
  aaa++;
  D[0] = 4;
  D[1] = 1;
  D[2] = 0;
  D[3] = 0;
}
if(aaa==1){
tone(4,700);
delay(100);
noTone(4);
delay(100);
tone(4,700);
delay(100);
noTone(4);
delay(100);
}
}

