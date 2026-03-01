// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/ABPlayerController.h"

void AABPlayerController::BeginPlay()
{
	// 상속받은 함수를 대상으로는 Super:: 필요함
	Super::BeginPlay();

	// 게임이 시작될 때 뷰포트 안으로 마우스가 들어가게 하는 기능
	// FInputModeGameOnly라는 구조체를 SetInputMode 함수에 넣으면 구현 가능
	FInputModeGameOnly GameOnlyInputMode;
	SetInputMode(GameOnlyInputMode);
}
