// dialogue.h - 台詞表示と選択肢の表示関数の宣言

#pragma once // 重複インクルード防止

#include <string> // 文字列型を使用するため
#include <nlohmann/json.hpp> // JSON型を使うため

// 台詞を表示する関数（発言者と内容を受け取る）
void DisplayDialogue(const std::string& speaker, const std::string& text);

// 選択肢を表示し、プレイヤーに入力させて分岐処理する
void DisplayChoices(const nlohmann::json& choices);