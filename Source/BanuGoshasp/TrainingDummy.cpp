#include "TrainingDummy.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/Engine.h"
ATrainingDummy::ATrainingDummy()
{
    PrimaryActorTick.bCanEverTick = false;
    DummyMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DummyMesh"));
    SetRootComponent(DummyMesh);
    DummyMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    DummyMesh->SetCollisionObjectType(ECC_WorldDynamic);
    DummyMesh->SetCollisionResponseToAllChannels(ECR_Block);
}
void ATrainingDummy::BeginPlay()
{
    Super::BeginPlay();
    CurrentHealth = MaxHealth;
}
float ATrainingDummy::TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent, AController* EventInstigator, AActor* DamageCauser)
{
    const float AppliedDamage = Super::TakeDamage(DamageAmount, DamageEvent, EventInstigator, DamageCauser);
    if (AppliedDamage <= 0.0f || CurrentHealth <= 0.0f) return 0.0f;
    CurrentHealth = FMath::Max(0.0f, CurrentHealth - AppliedDamage);
    if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 1.5f, FColor::Green,
        FString::Printf(TEXT("Training dummy: %.0f / %.0f HP"), CurrentHealth, MaxHealth));
    return AppliedDamage;
}
