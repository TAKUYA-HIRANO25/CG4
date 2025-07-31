#pragma once
#include <KamataEngine.h>

class TitleScene {
public:
	TitleScene();

	~TitleScene();

	// 初期化
	void Initialize();

	// 更新
	void Update();

	// 描画
	void Draw();

	bool IsFinished() const { return finished_; }

private:
	KamataEngine::Input* input_ = nullptr;

	KamataEngine::WorldTransform worldTransform_;

	KamataEngine::Sprite* titleSprite_ = nullptr;
	KamataEngine::Sprite* startSprite_ = nullptr;
	KamataEngine::Sprite* startBGSprite_ = nullptr;

	uint32_t titleTexture_ = 0;
	uint32_t startTexture_ = 0;
	uint32_t startBGTexture_ = 0;

	// 終了フラグ
	bool finished_ = false;

	float titleTime = 0;
	float startTime = 0;
	bool isStart = true;
};