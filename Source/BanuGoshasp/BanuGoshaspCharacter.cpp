#include "BanuGoshaspCharacter.h"

#include "Camera/CameraComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "GameFramework/Controller.h"
#include "Engine/Engine.h"

ABanuGoshaspCharacter::ABanuGoshaspCharacter()
{
    PrimaryActorTick.bCanEverTick = false;

    bUseControllerRotationPitch = false;
    bUseControllerRotationYaw = false;
    bUseControllerRotationRoll = false;

    GetCharacterMovement()->bOrientRotationToMovement = true;
    GetCharacterMovement()->RotationRate = FRotator(0.0f, 540.0f, 0.0f);
    GetCharacterMovement()->JumpZVelocity = 650.0f;
    GetCharacterMovement()->AirControl = 0.25f;
    GetCharacterMovement()->MaxWalkSpeed = 420.0f;

    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);
    CameraBoom->TargetArmLength = 350.0f;
    CameraBoom->bUsePawnControlRotation = true;
    CameraBoom->SetRelativeLocation(FVector(0.0f, 0.0f, 65.0f));

    FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
    FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
    FollowCamera->bUsePawnControlRotation = false;
}

void ABanuGoshaspCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);
    check(PlayerInputComponent);

    PlayerInputComponent->BindAxis("MoveForward", this, &ABanuGoshaspCharacter::MoveForward);
    PlayerInputComponent->BindAxis("MoveRight", this, &ABanuGoshaspCharacter::MoveRight);
    PlayerInputComponent->BindAxis("Turn", this, &ABanuGoshaspCharacter::Turn);
    PlayerInputComponent->BindAxis("LookUp", this, &ABanuGoshaspCharacter::LookUp);

    PlayerInputComponent->BindAction("Jump", IE_Pressed, this, &ACharacter::Jump);
    PlayerInputComponent->BindAction("Jump", IE_Released, this, &ACharacter::StopJumping);
    PlayerInputComponent->BindAction("LightAttack", IE_Pressed, this, &ABanuGoshaspCharacter::LightAttack);
    PlayerInputComponent->BindAction("Block", IE_Pressed, this, &ABanuGoshaspCharacter::StartBlock);
    PlayerInputComponent->BindAction("Block", IE_Released, this, &ABanuGoshaspCharacter::StopBlock);
}

void ABanuGoshaspCharacter::MoveForward(float Value)
{
    if (Controller && FMath::Abs(Value) > KINDA_SMALL_NUMBER)
    {
        const FRotator YawRotation(0.0f, Controller->GetControlRotation().Yaw, 0.0f);
        AddMovementInput(FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X), Value);
    }
}

void ABanuGoshaspCharacter::MoveRight(float Value)
{
    if (Controller && FMath::Abs(Value) > KINDA_SMALL_NUMBER)
    {
        const FRotator YawRotation(0.0f, Controller->GetControlRotation().Yaw, 0.0f);
        AddMovementInput(FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y), Value);
    }
}

void ABanuGoshaspCharacter::Turn(float Value) { AddControllerYawInput(Value); }
void ABanuGoshaspCharacter::LookUp(float Value) { AddControllerPitchInput(Value); }

void ABanuGoshaspCharacter::LightAttack()
{
    if (bIsBlocking) return;
    if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 0.8f, FColor::Yellow, TEXT("Light attack"));
}

void ABanuGoshaspCharacter::StartBlock()
{
    bIsBlocking = true;
    if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 0.1f, FColor::Cyan, TEXT("Blocking"));
}

void ABanuGoshaspCharacter::StopBlock() { bIsBlocking = false; }
