// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "MyProject/Player/BaseCharacter.h"
#include "Player3D.generated.h"

/**
 * 
 */
UCLASS()
class MYPROJECT_API APlayer3D : public ABaseCharacter
{
	GENERATED_BODY()

public:
	virtual void PrimaryAction() override;

	virtual void Move(const FVector2D& Value) override;
};
