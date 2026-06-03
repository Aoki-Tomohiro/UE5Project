// Fill out your copyright notice in the Description page of Project Settings.


#include "MyProject/Player/Player3D.h"

void APlayer3D::PrimaryAction()
{
	UE_LOG(LogTemp, Log, TEXT("Attack 3DPlayer"));
}

void APlayer3D::Move(const FVector2D& Value)
{
	UE_LOG(LogTemp, Log, TEXT("Move 3DPlayer"));

	FVector Move = FVector(Value.X, 0.f, 0.f);

	AddActorWorldOffset(Move * MoveSpeed, true);
}