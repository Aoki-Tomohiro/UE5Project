// Fill out your copyright notice in the Description page of Project Settings.


#include "MyProject/Controller/MyPlayerController.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"
#include "Kismet/GameplayStatics.h"
#include "MyProject/Player/BaseCharacter.h"

void AMyPlayerController::BeginPlay()
{
	Super::BeginPlay();
}

void AMyPlayerController::SetupInputComponent()
{
    Super::SetupInputComponent();

    UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(InputComponent);
    if (!EnhancedInput)
    {
        UE_LOG(LogTemp, Warning, TEXT("Not Found EnhancedInput"));
        return;
    }

    EnhancedInput->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AMyPlayerController::Move);

    EnhancedInput->BindAction(PrimaryAction, ETriggerEvent::Started, this, &AMyPlayerController::OnPrimaryAction);

    UE_LOG(LogTemp, Warning, TEXT("Success BindAction"));
}

void AMyPlayerController::OnPossess(APawn* InPawn)
{
    Super::OnPossess(InPawn);

    SetupInputContext();
}

void AMyPlayerController::Move(const FInputActionValue& Value)
{
    FVector2D MoveVector = Value.Get<FVector2D>();

    if (ABaseCharacter* BaseCharacter = GetBasePawn())
    {
        BaseCharacter->Move(MoveVector);
    }
}

void AMyPlayerController::OnPrimaryAction()
{
    if (ABaseCharacter* BaseCharacter = GetBasePawn())
    {
        BaseCharacter->PrimaryAction();
    }
}

ABaseCharacter* AMyPlayerController::GetBasePawn() const
{
    return Cast<ABaseCharacter>(GetPawn());
}

void AMyPlayerController::SetupInputContext()
{
    if (ULocalPlayer* LP = GetLocalPlayer())
    {
        if (auto* Subsystem = LP->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
        {
            Subsystem->AddMappingContext(DefaultMappingContext, 0);
            UE_LOG(LogTemp, Warning, TEXT("IMC Added OK"));
        }
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("Still No LocalPlayer"));
    }
}