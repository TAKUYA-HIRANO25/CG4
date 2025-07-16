#pragma once
#include "KamataEngine.h"
#include "Model2.h"
class GameScene {
public:
	GameScene();

	~GameScene();

	void Initialize();

	void Update();

	void Drow();

private:
	// ワールド変換データ
	KamataEngine::WorldTransform worldTranform_;
	// モデル
	KamataEngine::Model2* model_ = nullptr;
	// テクスチャハンドル
	uint32_t texture_ = 0;
	// カメラ
	KamataEngine::Camera camera_;
};