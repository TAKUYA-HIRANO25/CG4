#pragma once
#include "KamataEngine.h"

class Stage {
public:
	Stage();

	~Stage();

	void Initialize();

	void Update();

	void Draw();

private:
	uint32_t stageBGTexture_ = 0;
	uint32_t stageBGTextureS_ = 0;

	KamataEngine::Sprite* stageBGSprite_ = nullptr;
	KamataEngine::Sprite* stageBGSpriteS_ = nullptr;

	float moveSpeed = 1.0f;

	float xPos[2] = {{0.0f}, {1280.0f}};
};
