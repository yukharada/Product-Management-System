// game_state.cpp - ゲーム状態の実装

#include "game_state.h"

// インスタンス取得（静的に一度だけ生成）
GameState& GameState::instance(){
    static GameState instance;
    return instance;
}

// キャラの信頼度を加算／減算
void GameState::ChangeTrust(const std::string& character, int delta){
    trustMap[character] += delta;
}

// キャラの現在進行度を取得
int GameState::GetTrust(const std::string& character) const{
    auto it = trustMap.find(character);
    if(it != trustMap.end()){
        return it->second;
    }
    return 0; // 記録がないキャラは信頼度0扱い
}

// フラグを設定する（true/false）
void GameState::SetFlag(const std::string& flag, bool value){
    flagMap[flag] = value;
}

// フラグの状態を取得
bool GameState::GetFlag(const std::string& flag) const{
    auto it = flagMap.find(flag);
    if(it != flagMap.end()){
        return it->second;
    }
    return false; // 存在しないフラグはfalseとする
}