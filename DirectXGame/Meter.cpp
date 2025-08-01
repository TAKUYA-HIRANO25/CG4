#include "Meter.h"

using namespace KamataEngine;

Meter::~Meter() {}

void Meter::Initialize() { 
	input_ = Input::GetInstance();

	redTexture_ = TextureManager::Load("red.png");
	greenTexture_ = TextureManager::Load("green.png");

	redSprite_ = Sprite::Create(redTexture_, {100.0f, 100.0f});
	greenSprite_ = Sprite::Create(greenTexture_, {100.0f, 100.0f});

	redSprite_->SetSize({300.0f, 50.0f});	
	redSprite_->SetColor({1.0f, 0.0f, 0.0f, 0.8f});
	greenSprite_->SetSize({300.0f, 50.0f});	
	greenSprite_->SetColor({1.0f, 1.0f, 0.0f, 0.8f});

}

void Meter::Update() {
	if (Size > 0) {
		Size -= 0.5f;
	}

	if (Size <= 0) {
		Size = 300;
	}
	greenSprite_->SetSize({Size, 50.0f});
}

void Meter::Draw() {

	redSprite_->Draw();
	greenSprite_->Draw();

}