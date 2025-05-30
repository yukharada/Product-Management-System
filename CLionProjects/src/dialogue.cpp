// dialogue.cpp - 実際の台詞と選択肢表示・入力処理を記述

#include "dialogue.h"
#include "event_manager.h" // 選択肢後のイベント実行のために必要
#include "game_state.h"
#include <iostream> // コンソール出力／入力に使用

// 台詞「発言者：内容」の形式で表示する
void DisplayDialogue(const std::string& speaker, const std::string& text){
    std::cout << speaker << "：「" << text << "」\n"; // 会話表示
}

// 選択肢を表示し、入力に応じて分岐する
void DisplayChoices(const nlohmann::json& choices){
    // 選択肢を画面に一覧表示
    for(size_t i = 0; i < choices.size(); i++){
        std::cout << (i + 1) << "：" << choices[i]["text"] << "\n";

        int selection = 0;

        // 入力受付（簡易）
        std::cout << "選択肢を入力してください：";
        std::cin >> selection;

        // 有効な選択肢が入力された場合は次のイベントへ遷移
        if(selection >= 1 && selection <= choices.size()){
            const auto& choice = choices[selection - 1];

            // 信頼度変動処理（指定があれば）
            if(choice.contains("trust_change")){
                int delta = choice["trust_change"];
                GameState:Instance().ChangeTrust("佐古先生", delta); //キャラ名は暫定で固定
            }

            std::string next = choice["next"]; // 次のイベントIDを取得
            RunEvent(next) // 次のイベントへ
        }else {
            std::cout << "無効な選択です。\n"; // エラー表示
        }
    }
}