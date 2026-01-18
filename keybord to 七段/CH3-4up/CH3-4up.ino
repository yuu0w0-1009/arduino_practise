// CH3-4.ino 4x4鍵盤與七段顯示器應用範例
// R[4]為4x4鍵盤之列接腳(38,39,40,41)
// C[4]為4x4鍵盤之行接腳(37,36,35,34)
// scan[4]為七段顯示器之掃描接腳(5,6,7,8)
// SER連接10接腳(串列資料腳)
// LATCH連接11接腳(資料栓鎖接腳)
// RCLK連接12接腳(串列傳輸時脈接腳)
// LED連接28接腳
// Buzzer連接4接腳

#define Count 10      // 定義A鍵功能
#define Clear 12      // 定義C鍵功能
#define Delete 13     // 定義D鍵功能
int R[4]={38,39,40,41}; // 宣告4x4鍵盤之列接腳
int C[4]={37,36,35,34}; // 宣告4x4鍵盤之行接腳
int scan[4]={5,6,7,8};    // 宣告七段顯示器之掃描接腳
int SER=10;       // 宣告SER為10腳
int LATCH=11;     // 宣告LATCH為11腳
int SRCLK=12;     // 宣告SRCLK為12腳
int LED=28;       // 宣告LED連接28腳
int Buzzer=4;       // 宣告Buzzer連接4腳
int D[4]={0,0,0,0};   // 宣告各位數緩衝區
byte seg[10]={0xC0,0xF9,0xA4,0xB0,0x99,  0x92,0x82,0xD8,0x80,0x98}; 
// 宣告編碼
int key=16;       // 宣告鍵值

void setup() {
  for(int i=0;i<4;i++) {
    pinMode(R[i],OUTPUT);     // 列接腳為輸出接腳
    digitalWrite(R[i],1);         // 列接腳之初值為1
    pinMode(scan[i],OUTPUT);      // 掃描接腳為輸出接腳
    digitalWrite(scan[i],1);        // 掃描接腳之初值為1
  }   
  pinMode(SER,OUTPUT);        // SER接腳為輸出接腳
  pinMode(LATCH,OUTPUT);        // LATCH接腳為輸出接腳
  pinMode(SRCLK,OUTPUT);        // SRCLK接腳為輸出接腳
  pinMode(LED,OUTPUT);        // LED接腳為輸出接腳
  digitalWrite(LED,1);          // 關閉LED
  pinMode(Buzzer,OUTPUT);       // Buzzer接腳為輸出接腳
  digitalWrite(Buzzer,0);         // 關閉蜂鳴器
}

void loop() { 
  for (int i=0;i<4;i++) {           // 列掃迴圈
    digitalWrite(R[i],0);           // 輸出掃描信號
    for (int j=0;j<4;j++) {         // 行讀取鍵盤迴圈
      int k=digitalRead(C[j]);        // 讀取鍵盤
      if (!k) {             // 若有按鍵
        while (!k) {
          scanSeg(1);       // 掃描七段顯示器(4ms)
          k=digitalRead(C[j]);    // 等待放開
        }
        key =i*4 + j;         // 計算鍵值
      }
      if (key<10) {           // 數值鍵
        for (int x=0;x<3;x++){    
          D[3-x]=D[2-x];      // 左移
        }
        D[0]=key;         // 鍵值填入個位數
        scanSeg(1);         // 掃描七段顯示器(4ms)
      }
      else if (key==Clear) {        // 清除鍵
        for (int x=0;x<4;x++){    
          D[x]=0;         // 歸零
        }
        scanSeg(1);         // 掃描七段顯示器(4ms)
      }
      else if (key==Delete) {       // 刪字鍵
        for (int x=0;x<3;x++){    
          D[x]=D[x+1];        // 右移
        }
        D[3]=0;           // 千位數歸零
        scanSeg(1);         // 掃描七段顯示器(4ms)
      }
      else if (key==Count) {        // 下數
        downCount();
      }
      scanSeg(1);           // 掃描七段顯示器(4ms) 
      key=16;             // 重置key
    } 
    digitalWrite(R[i],1);           // 關閉掃描信號
  } 
}

void beep(int x) {  
  for (int i=0;i<x;i++){    
    tone(Buzzer,1000);            // 嗶聲(1KHz)
    delay(100);             // 持續0.1秒
    noTone(Buzzer);           // 靜音
    delay(100);             // 持續0.1秒
  }
}

void scanSeg(int x) { 
  for (int i=0;i<x;i++){    // 掃描x回4ms*x
    for (int j=0;j<4;j++){            // 掃描一回4ms
      digitalWrite(LATCH,0);        // 栓鎖
      shiftOut(SER, SRCLK, MSBFIRST, seg[D[j]]);// 傳輸顯示信號
      digitalWrite(LATCH,1);        // 解除栓鎖
      digitalWrite(scan[j],0);          // 關閉掃描信號
      delay(1);               // 持續顯示1毫秒  
      digitalWrite(scan[j],1);          // 關閉掃描信號
    }
  }
}

void downCount(void) {  
  int ok=0;
  while (ok==0) {
   
    if (D[3]==0 && D[2]==0 && D[1]==0 && D[0]==0) ok=1;
   
    else {
      digitalWrite(LED,0);        // 點亮LED
      D[0]--;
      if(D[0]<0)
      {
       D[1]--;
       D[0]=9; 
       if(D[1]<0)
      {
       D[2]--;
       D[1]=9; 
      if(D[2]<9)
      {
       D[3]--;
       D[2]=9; 
      if(D[3]<0)
      {
       D[3]=9; 
      }
      }}}
    }
    scanSeg(50);         // 掃描七段顯示器(40ms)
  }
  // 下數完畢
  digitalWrite(LED,1);      // 關閉LED
  beep(2);            // 嗶兩聲
}

