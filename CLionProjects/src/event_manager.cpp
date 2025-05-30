// event_manager.cpp - イベントデータの読み込みと実行処理を担当

#include "event_manager.h"
#include "dialogue.h"
#include <nlohmann/json.hpp> // JSONを扱うライブラリ
#include <fstream> // ファイル読み込みに使用

using json = nlohmann::json; // json型のエイリアス（省略記法）

json dialogueData; // 全会話イベントデータを保持するグローバル変数

// 会話データをJSONファイルから読み込む関数
void LoadDialogueData() {
    std::ifstream file("data/dialogue.json"); // ファイルを開く
    file >> dialogueData; // JSON形式で読み込む
}

// 指定されたイベントIDの会話を表示・処理する関数
void RunEvent(const std::string& eventId) {
    //JSONデータが空の場合はファイルから読み込む
    if(dialogueData.empty()) LoadDialogueData();

    // 該当イベントのデータを取得
    const auto& evt = dialogueData[eventId];

    // 発言者とセリフを取得
    std::string speaker = evt["speaker"];
    std::string text = evt["text"];

    // セリフを画面に表示
    DisplayDialogue(speaker, text);

    // 選択肢がある場合は表示・入力を受け付ける
    if(evt.contains("choices")){
        DisplayChoices(evt["choices"]);
    }
}