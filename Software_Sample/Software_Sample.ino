#include <Arduino.h> // Arduinoの基本的な関数を使えるようにする

// 機能ごとに定義が書かれたソースファイル(.cpp)と
// 宣言が書かれたヘッダーファイルファイル(.h)をペアで作成する．

#include "parameters.h" // 使用したい機能が書かれたヘッダーファイル(.h)をインクルード
#include "mathMethods.h" // 使用したい機能が書かれたヘッダーファイル(.h)をインクルード

void setup () {
  int returnValue = 0; // 変数を初期化

  returnValue = plus(1, 2); // plus()関数を実行
  Serial.println(returnValue); // シリアルで結果を出力

  returnValue = minus(7, 5); // minus()関数を実行
  Serial.println(returnValue); // シリアルで結果を出力

  returnValue = times(4, 6); // times()関数を実行
  Serial.println(returnValue); // シリアルで結果を出力

  returnValue = divide(9, 3); // divide()関数を実行
  Serial.println(returnValue); // シリアルで結果を出力
}

void loop () {}