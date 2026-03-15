# product-catalog-service

Spring Boot 3.x のマイクロサービス（PostgreSQL・Redis 利用）の開発環境です。

## 必要な環境

- Docker / Docker Compose
- Java 21（ローカルでアプリのみ実行する場合）
- Gradle 8.x（ローカルでアプリのみ実行する場合）

## 1. コンテナの起動

PostgreSQL・Redis・Spring Boot アプリをまとめて起動する場合:

```bash
docker compose up -d
```

バックグラウンドではなくログを見ながら起動する場合:

```bash
docker compose up
```

## 2. サービスの確認

| サービス     | 接続先              |
|-------------|---------------------|
| PostgreSQL  | localhost:5432      |
| Redis       | localhost:6379      |
| Spring Boot | http://localhost:8080 |

- PostgreSQL: データベース `product_catalog`、ユーザー `postgres`、パスワード `postgres`
- Redis: 認証なし
- Spring Boot: 起動完了後、http://localhost:8080 でアクセス可能（現時点ではエンドポイント未実装のため 404 等になる可能性があります）

## 3. コンテナの停止

```bash
docker compose down
```

データベースのデータをボリュームごと削除する場合:

```bash
docker compose down -v
```

## ローカル開発（DB/Redis のみ Docker で起動）

アプリはホストの IDE や `./gradlew bootRun` で動かし、DB と Redis だけ Docker で使う場合:

```bash
docker compose up -d postgres redis
./gradlew bootRun
```

このときの接続先は `application.yml` のとおり localhost です。

## プロジェクト構成

```
product-catalog-service/
├── src/main/java/com/example/productcatalog
│   └── ProductCatalogApplication.java
├── src/main/resources
│   └── application.yml
├── src/test/java
├── build.gradle
├── settings.gradle
├── Dockerfile
├── docker-compose.yml
└── README.md
```
