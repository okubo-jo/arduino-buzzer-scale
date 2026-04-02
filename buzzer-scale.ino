//ヘッダーファイルを読み込む
#define TONE_USE_INT
#define TONE_PITCH 440
#include <TonePitch.h>

//ピンを定義する
#define BUZZ_PIN 8
#define SW_PIN 2

//音階用の配列の宣言する
int melody[] = {
  NOTE_C4,  //ド
  NOTE_D4,  //レ
  NOTE_E4,  //ミ
  NOTE_F4,  //ファ
  NOTE_G4,  //ソ
  NOTE_A4,  //ラ
  NOTE_B4,  //シ
  NOTE_C5,  //ド
};

void setup() {
  pinMode( BUZZ_PIN, OUTPUT );    //出力ピンに設定
}

void loop() {
  for(int i=0;i<8;i++){
    tone(BUZZ_PIN, melody[i]);  //音を鳴らす
    delay(1000);
  }
}