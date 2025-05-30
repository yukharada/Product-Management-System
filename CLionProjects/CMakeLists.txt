cmake_minimum_required(VERSION 3.15)  # 使用する最低限のCMakeバージョン
project(CLionProjects)                    # プロジェクト名（任意で変更可）

set(CMAKE_CXX_STANDARD 17)           # 使用するC++のバージョンを指定（C++17）

# nlohmann/json をヘッダオンリーで使用（vcpkgやsubmoduleで入れてもOK）
# json.hpp のあるパスを指定してください（プロジェクト内か、外部パス）
include_directories(${PROJECT_SOURCE_DIR}/external)  # 例: external/json/json.hpp

# ソースファイルをリストアップ（必要に応じてファイルを追加）
set(SOURCES
        src/main.cpp
        src/event_manager.cpp
        src/dialogue.cpp
        src/game_state.cpp
)

# ヘッダファイル（IDEで補完したいときに明示しておくと便利）
set(HEADERS
        src/event_manager.h
        src/dialogue.h
        src/event_manager.h
)

# 実行ファイルの出力
add_executable(CLionProject ${SOURCES} ${HEADERS})