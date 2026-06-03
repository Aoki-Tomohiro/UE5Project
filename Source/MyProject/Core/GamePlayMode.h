// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "GamePlayMode.generated.h"

class ABaseCharacter;
class ACameraActor;

/**
 * 
 */
UCLASS()
class MYPROJECT_API AGamePlayMode : public AGameModeBase
{
	GENERATED_BODY()

public:
    AGamePlayMode();
	
protected:
	virtual void BeginPlay() override;

protected:
    UPROPERTY(EditDefaultsOnly, Category = "Players")
    TSubclassOf<ABaseCharacter> Player1PawnClass;

    UPROPERTY(EditDefaultsOnly, Category = "Players")
    TSubclassOf<ABaseCharacter> Player2PawnClass;

    UPROPERTY(EditDefaultsOnly, Category = "Camera")
    AActor* SharedCamera;
};
