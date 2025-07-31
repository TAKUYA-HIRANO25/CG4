#include "Stage.h"

using namespace KamataEngine;

Stage::Stage() {}

Stage::~Stage() {
	delete stageBGSprite_;
	delete stageBGSpriteS_;
}

void Stage::Initialize() { 
	stageBGTexture_ = TextureManager::Load("BackScreen.png"); 
	stageBGSprite_ = Sprite::Create(stageBGTexture_, {xPos[0], 0});	

	stageBGTextureS_ = TextureManager::Load("BackScreen2.png");
	stageBGSpriteS_ = Sprite::Create(stageBGTextureS_, {xPos[1], 0});


}

void Stage::Update() {
	for (int i = 0; i < 2; ++i) {
		xPos[i] -= moveSpeed;

		if (xPos[i] <= -1280.0f) {
			xPos[i] = 1280.0f;
		}
	}
	stageBGSprite_->SetPosition({xPos[0], 0.0f});
	stageBGSpriteS_->SetPosition({xPos[1], 0.0f});
}	

void Stage::Draw() { 
	stageBGSprite_->Draw();
	stageBGSpriteS_->Draw();
}
