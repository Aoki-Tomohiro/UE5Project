// Fill out your copyright notice in the Description page of Project Settings.


#include "MyProject/Player/Player2D.h"

void APlayer2D::PrimaryAction()
{
	UE_LOG(LogTemp, Log, TEXT("Attack 2DPlayer"));
}

void APlayer2D::Move(const FVector2D& Value)
{
	UE_LOG(LogTemp, Log, TEXT("Move 2DPlayer"));

	FVector Move = FVector(0.f, Value.Y, 0.f);

	AddActorWorldOffset(Move * MoveSpeed, true);
}
