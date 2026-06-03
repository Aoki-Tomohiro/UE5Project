// Fill out your copyright notice in the Description page of Project Settings.


#include "MyProject/Core/GamePlayMode.h"
#include "MyProject/Player/BaseCharacter.h"
#include "Camera/CameraActor.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/PlayerController.h"


AGamePlayMode::AGamePlayMode()
{
	DefaultPawnClass = nullptr;
}

void AGamePlayMode::BeginPlay()
{
	Super::BeginPlay();

	UGameplayStatics::CreatePlayer(GetWorld(), 1, true);

	auto* PC0 = UGameplayStatics::GetPlayerController(this, 0);
	auto* PC1 = UGameplayStatics::GetPlayerController(this, 1);

	const FVector SpawnPosA(0.f, 0.f, 100.f);
	const FVector SpawnPosB(300.f, 0.f, 100.f);

	ABaseCharacter* Player2D = GetWorld()->SpawnActor<ABaseCharacter>(Player1PawnClass, SpawnPosA, FRotator::ZeroRotator);
	ABaseCharacter* Player3D = GetWorld()->SpawnActor<ABaseCharacter>(Player2PawnClass, SpawnPosB, FRotator::ZeroRotator);
	UE_LOG(LogTemp, Warning, TEXT("Spawn PC0 Pawn"));
	UE_LOG(LogTemp, Warning, TEXT("Spawn PC1 Pawn"));

	PC0->Possess(Player2D);
    PC1->Possess(Player3D);
	UE_LOG(LogTemp, Warning, TEXT("PC0 Pawn = %s"), *GetNameSafe(PC0->GetPawn()));
	UE_LOG(LogTemp, Warning, TEXT("PC1 Pawn = %s"), *GetNameSafe(PC1->GetPawn()));

	TArray<AActor*> Found;
	UGameplayStatics::GetAllActorsWithTag(GetWorld(), FName("SharedCamera"), Found);
	if (Found.Num() > 0)
	{
		SharedCamera = Found[0];
	}

	if (SharedCamera)
	{
		PC0->SetViewTarget(SharedCamera);
		PC1->SetViewTarget(SharedCamera);
	}
}
