// event_manager.h - 会話イベントの実行関数を宣言

#pragma once // 重複インクルードを防ぐ
#include <string> // std::string型を使うために必要

// 指定されたイベントIDの会話を実行する関数
void RunEvent(const std::string& eventId);

