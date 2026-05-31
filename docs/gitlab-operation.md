# GitLab運用ガイド（独習向け）

## 推奨ブランチ構成

- `main`: 教材本体
- `starter`: 演習用（TODOあり）
- `answer`: 解答参照用

## 初期作成例

```bash
git checkout -b starter
git push -u origin starter

git checkout -b answer
git push -u origin answer
```

## 学習者の進め方

1. `starter` を clone して作業
2. 課題ごとに小さくcommit
3. `answer` と差分比較
4. 最後に自分用の振り返りを残す

## 推奨MRテンプレート

- 変更した課題
- 直した不具合
- ESCR観点（信頼性/保守性/移植性/効率性）
- 再発防止メモ

## 研修での使い方

- 事前配布: このリポジトリURLと前提ツール
- 進行: 15〜20分ごとに進捗確認
- 終了時: 修正理由の説明（コードではなく意図を重視）
