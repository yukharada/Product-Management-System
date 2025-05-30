// main.cpp - ゲームのメイン処理を担当（イベント開始）

#include "event_manager.h" // イベント実行関数を使うためにインクルード

int main(){
    // 最初の会話イベント「EVT_001」を実行する
    RunEvent("EVT_001");
    return 0; // 正常終了
}
