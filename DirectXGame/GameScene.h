#pragma once
#include "KamataEngine.h"
#include "Model2.h"
#include "Stage.h"
#include "Player.h"
#include "Meter.h"
#include "Number.h"

class GameScene {
public:
	GameScene();

	~GameScene();

	void Initialize();

	void Update();

	void Draw();

	bool IsFinished() { return isFinished_; }

private:
	// ワールド変換データ
	KamataEngine::WorldTransform worldTransform_;
	// モデル
	KamataEngine::Model2* model_ = nullptr;
	// テクスチャハンドル
	uint32_t texture_ = 0;
	// カメラ
	KamataEngine::Camera camera_;

	KamataEngine::DebugCamera* debugCamera_ = nullptr;

	bool isDebugCameraActive_ = false;

	KamataEngine::Input* input = nullptr;

	bool isFinished_ = false;

	Stage* stage_ = nullptr;

	KamataEngine::Model* modelPlayer_ = nullptr;
	Player* player_ = nullptr;

	Meter* meter_ = nullptr;


	Number* number_ = nullptr;	

};