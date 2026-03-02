// Fill out your copyright notice in the Description page of Project Settings.


#include "Game/ABGameMode.h"

// 헤더파일을 추가해서 PlayerControllerClass를 추가하는 방법
//#include "Player/ABPlayerController.h"

AABGameMode::AABGameMode()
{
	// DefaultPawnClass
	// 클래스형에 대해서는 작은 따옴표 외의 내용은 생략 후 에셋의 경로만 입력
	// 클래스 정보를 가져올때는 맨 뒤에는 _C 입력 (Generated Class)
	// static ConstructorHelpers::FClassFinder<APawn> ThirdPersonClassRef(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter.BP_ThirdPersonCharacter_C"));
	// if (ThirdPersonClassRef.Class)
	// {
	//	 DefaultPawnClass = ThirdPersonClassRef.Class;
	// }

	static ConstructorHelpers::FClassFinder<APawn> DefaultPawnClassRef(TEXT("/Script/ArenaBattle.ABCharacterPlayer"));
	if (DefaultPawnClassRef.Class)
	{
		DefaultPawnClass = DefaultPawnClassRef.Class;
	}

	// 헤더파일을 추가해서 PlayerControllerClass를 추가하는 방법
	//PlayerControllerClass = AABPlayerController::StaticClass();

	// 클래스의 레퍼런스 경로를 가져와서 PlayerControllerClass를 추가하는 방법
	static ConstructorHelpers::FClassFinder<APlayerController> PlayerControllerClassRef(TEXT("/Script/ArenaBattle.ABPlayerController"));
	if (PlayerControllerClassRef.Class)
	{
		PlayerControllerClass = PlayerControllerClassRef.Class;
	}

}
