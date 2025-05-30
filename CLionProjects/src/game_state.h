// game_state.h - ゲーム状態（信頼度や進行フラグ）を一括管理する

#pragma once

#include <string>
#include <map>

// ゲーム内の状態（信頼度・フラグなど）を管理するシングルトン風クラス
class GameState{
public:
        // インスタンスの取得（唯一の状態管理者）
        static GameState* Instance();

        // 指定キャラの信頼度を加算／減産する
        void ChangeTrust(const std::string& character, int delta);

        // 信頼度の取得
        int GetTrust(const std::string& character) const;

        // ストーリーフラグのセット
        void SetFlag(const std::string& flag, bool value);

        // フラグの取得
        bool GetFlag(const std::string& flag) const;

private:
        GameState() = default; // コンストラクタ非公開（外部から生成不可）

        std::map<std::string, int> trustMap; // キャラ別信頼度
        std::map<std::string, bool> flagMap; // ストーリーフラグ
}