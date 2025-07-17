#include "GameScene.h"

using namespace KamataEngine;

GameScene::GameScene() {}

GameScene::~GameScene() {
	delete model_; 
	Model2::StaticFinalize();
}

void GameScene::Initialize() {
	Model2::StaticInitialize();

	worldTranform_.Initialize(); 
	camera_.Initialize();

	texture_ = TextureManager::Load("uvChecker.png");
	model_ = new Model2();
	model_ = Model2::CreateSqhere(5);
}

void GameScene::Update() {}

void GameScene::Drow() {
	// DirectXCommon インスタンスの取得
	KamataEngine::DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	// 3Dモデル描画前処理
	Model2::PreDraw(dxCommon->GetCommandList());

	model_->Draw(worldTranform_, camera_, texture_); 

	// 3Dモデル描画後処理
	Model2::PostDraw();
}
