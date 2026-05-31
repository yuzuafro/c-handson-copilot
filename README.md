# C言語 組込みソフトウェア開発 ハンズオン

本リポジトリは、embededd-software-guide.pdf（ESCR Ver. 3.0）をベースにした、初学者向けハンズオン教材です。

## まず何をすればよいか

次の5ステップだけ実施してください。

1. 受講対象を選ぶ
	 - C言語経験あり・組込み未経験: [course-a-c-experienced/README.md](course-a-c-experienced/README.md)
	 - 他言語経験あり・C言語未経験: [course-b-c-beginner/README.md](course-b-c-beginner/README.md)
2. 対象コースに移動して make test を実行する
3. 失敗した課題の TODO を1つ修正する
4. make test を再実行する
5. 全件PASS後に解説を読む: [docs/answer-explanations.md](docs/answer-explanations.md)

## コース一覧

- コースA（目安1時間）
	- 対象: C言語経験あり・組込み未経験
	- 目的: 組込みでありがちなミスを短時間で修正する
- コースB（目安3時間）
	- 対象: 他言語経験あり・C言語未経験
	- 目的: C基礎から安全な実装まで段階的に学ぶ

どちらも1人で学習可能な構成で、ローカルまたはSSH先のLinux環境で実行できます。

## 学習で身につく観点（ESCR準拠）

- 信頼性: 典型ミス（Part 3）を避ける
- 保守性: 明確な型・責務分離・可読な条件分岐
- 移植性: 固定幅整数、処理系依存の最小化
- 効率性: 組込みを意識した軽量な実装
- セキュリティ配慮: 境界チェック、入力値検証

詳細な対応表は [docs/escr-mapping.md](docs/escr-mapping.md) を参照してください。

## 環境準備

- GCC 10+（推奨）
- GNU Make
- Bash（Git Bashも可）

## GitLab 配布手順

運用詳細は [docs/gitlab-operation.md](docs/gitlab-operation.md) を参照してください。

最小手順は以下です。

```bash
git init
git add .
git commit -m "feat: add embedded c hands-on contents"
git branch -M main
git remote add origin <YOUR_GITLAB_REPO_URL>
git push -u origin main
```

## 補足

- 教材内コードは学習目的の簡略実装です
- 実プロジェクトでは対象規格（MISRA/CERT C、社内規約）に合わせて拡張してください
