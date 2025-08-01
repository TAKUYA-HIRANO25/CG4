#pragma once
#include "KamataEngine.h"

class Meter {
public:
	~Meter();

	void Initialize();

	void Update();

	void Draw();

	private:
	KamataEngine::Input* input_ = nullptr;

	// テクスチャハンドル
	uint32_t redTexture_ = 0;
	uint32_t greenTexture_ = 0;

	// スプライト
	KamataEngine::Sprite* redSprite_ = nullptr;
	KamataEngine::Sprite* greenSprite_ = nullptr;

	float Size = 300.0f;
};
