// 計算機能の定義を書きます

#include <Arduino.h> // Arduinoの基本的な関数を使えるようにする

#include "mathMethods.h" // このファイルで定義する宣言が書かれたヘッダーファイル(.h)をインクルード
#include "parameters.h" // 使用したい機能が書かれたヘッダーファイル(.h)をインクルード

float plus (float x, float y) {
  plusCount++; // 実行されるたびに1加算
  return x + y; // 計算結果を返す
}

float minus (float x, float y) {
  minusCount++; // 実行されるたびに1加算
  return x - y; // 計算結果を返す
}

float times (float x, float y) {
  timesCount++; // 実行されるたびに1加算
  return x * y; // 計算結果を返す
}

float divide (float x, float y) {
  divideCount++; // 実行されるたびに1加算
  return x / y; // 計算結果を返す
}