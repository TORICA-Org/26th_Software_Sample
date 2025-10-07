// 変数の定義を書きます

#include <Arduino.h> // Arduinoの基本的な関数を使えるようにする

#include "parameters.h" // このファイルで定義する宣言が書かれたヘッダーファイル(.h)をインクルード

int plusCount = 0; // plus()関数の実行回数を保存
int minusCount = 0; // minus()関数の実行回数を保存
int timesCount = 0; // times()関数の実行回数を保存
int divideCount = 0; // divide()関数の実行回数を保存