#include "GameScene.h"

using namespace KamataEngine;

GameScene::GameScene() {}

GameScene::~GameScene() {
	delete model_; 
	Model2::StaticFinalize();
	delete stage_;
	delete player_;
	delete modelPlayer_;
	delete meter_;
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

	modelPlayer_ = Model::CreateFromOBJ("Player", true);
	player_ = new Player();
	player_->Initialize(modelPlayer_);

	meter_ = new Meter();	
	meter_->Initialize();	

	number_ = new Number();
	number_->Initialize();	
}

void GameScene::Update() {
	if (input->TriggerKey(DIK_ESCAPE)) {
		isFinished_ = true;
	}

	stage_->Update();

	player_->Update();

	meter_->Update();

	number_->Update();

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

	dxCommon->ClearDepthBuffer();


	Model::PreDraw(dxCommon->GetCommandList());

	player_->Draw(camera_);

	Model::PostDraw();

	
	Sprite::PreDraw(dxCommon->GetCommandList());

	meter_->Draw();

	number_->Draw();	

	Sprite::PostDraw();
}
