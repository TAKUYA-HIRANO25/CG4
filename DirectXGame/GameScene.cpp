#include "GameScene.h"

using namespace KamataEngine;

GameScene::GameScene() {}

GameScene::~GameScene() {
	delete model_; 
	Model2::StaticFinalize();
	delete stage_;
}

void GameScene::Initialize() {
	Model2::StaticInitialize();

	input = Input::GetInstance();

	worldTransform_.Initialize(); 
	camera_.Initialize();

	texture_ = TextureManager::Load("uvChecker.png");
	model_ = new Model2();
	model_ = Model2::CreateRing(4);

	debugCamera_ = new DebugCamera(1280, 720);

	stage_ = new Stage();
	stage_->Initialize();
}

void GameScene::Update() {
	if (input->TriggerKey(DIK_ESCAPE)) {
		isFinished_ = true;
	}

	stage_->Update();

	if (input->TriggerKey(DIK_D)) {
		if (!isDebugCameraActive_) {
			isDebugCameraActive_ = true;
		} else {
			isDebugCameraActive_ = false;
		}
	}

	if (isDebugCameraActive_) {
		// デバッグカメラの更新
		debugCamera_->Update();
		camera_.matView = debugCamera_->GetCamera().matView;
		camera_.matProjection = debugCamera_->GetCamera().matProjection;
		// ビュープロジェクション行列の転送
		camera_.TransferMatrix();
	} else {
		camera_.TransferMatrix();
	}
}

void GameScene::Draw() {
	// DirectXCommon インスタンスの取得
	KamataEngine::DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	Sprite::PreDraw(dxCommon->GetCommandList());

	stage_->Draw();

	Sprite::PostDraw();

	// 3Dモデル描画前処理
	Model2::PreDraw(dxCommon->GetCommandList());

	model_->Draw(worldTransform_, camera_, texture_); 

	// 3Dモデル描画後処理
	Model2::PostDraw();
}
