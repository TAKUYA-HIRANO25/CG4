#include "Number.h"

using namespace KamataEngine;

Number::~Number() {
	for (int i = 0; i < 5; i++) {
		delete sprite_[i];
	}
}

void Number::Initialize() {
	numberTexture_ = TextureManager::Load("number.png");

	for (int i = 0; i < 5; i++) {
		sprite_[i] = Sprite::Create(numberTexture_, {100.0f + size.x * i, 5});
		sprite_[i]->SetSize(size);
	}
}

void Number::Update() {
	if (number < 10000) {
		number++;
	}

	int32_t tempNumber = number; 

	int32_t digit = 10000;

	for (int i = 0; i < 5; i++) {
		int nowNumber = tempNumber / digit;
		sprite_[i]->SetTextureRect({size.x * nowNumber, 0}, size);
		tempNumber %= digit;
		digit /= 10;
	}
}

void Number::Draw() {
	for (int i = 0; i < 5; i++) {
		sprite_[i]->Draw();
	}
}
