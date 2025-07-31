#include "TitleScene.h"

using namespace KamataEngine;

TitleScene::TitleScene() {}

TitleScene::~TitleScene() { 
	delete startBGSprite_; 
	delete startSprite_;
	delete titleSprite_;
}

void TitleScene::Initialize() {
	input_ = Input::GetInstance();

	worldTransform_.Initialize();

	startBGTexture_ = TextureManager::Load("startBG.png");
	startBGSprite_ = Sprite::Create(startBGTexture_, {0, 0});
	
	startTexture_ = TextureManager::Load("start.png");
	startSprite_ = Sprite::Create(startTexture_, {0, 0});

	titleTexture_ = TextureManager::Load("Title.png");
	titleSprite_ = Sprite::Create(titleTexture_, {0, 0});

}

void TitleScene::Update() {
	if (input_->TriggerKey(DIK_SPACE)) {
		finished_ = true;
	}

	titleTime += 1.0f / 60.0f;
	float offset = std::sin(titleTime) * 20.0f;
	titleSprite_->SetPosition({0.0f, 0.0f + offset});

	startTime++;
    if (static_cast<int>(startTime) % 60 >= 30) {
		if (isStart == false) {
			isStart = true;
			startTime = 0;
		} else {
			isStart = false;	
			startTime = 0;
		}
	}
}

void TitleScene::Draw() {
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	Sprite::PreDraw(dxCommon->GetCommandList());
	startBGSprite_->Draw();
	titleSprite_->Draw();
	if (isStart) {
		startSprite_->Draw();
	} 
	Sprite::PostDraw();

}

