// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "MyProject/Player/BaseCharacter.h"
#include "Player2D.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT_API APlayer2D : public ABaseCharacter
{
	GENERATED_BODY()
	
public:
	virtual void PrimaryAction() override;

	virtual void Move(const FVector2D& Value) override;
};
