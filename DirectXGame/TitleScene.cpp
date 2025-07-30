#include "TitleScene.h"

using namespace KamataEngine;

TitleScene::TitleScene() {}

TitleScene::~TitleScene() {}

void TitleScene::Initialize() {
	input_ = Input::GetInstance();

	worldTransform_.Initialize();

	startBGTexture_ = TextureManager::Load("startBG.png");
	startBGSprite_ = Sprite::Create(startBGTexture_, {0, 0});

	titleTexture_ = TextureManager::Load("");
	titleSprite_ = Sprite::Create(titleTexture_, {0, 0});
}

void TitleScene::Update() {
	if (input_->TriggerKey(DIK_SPACE)) {
		finished_ = true;
	}
}

void TitleScene::Draw() {
	DirectXCommon* dxCommon = DirectXCommon::GetInstance();

	Sprite::PreDraw(dxCommon->GetCommandList());
	titleSprite_->Draw();
	startBGSprite_->Draw();
	Sprite::PostDraw();

}

