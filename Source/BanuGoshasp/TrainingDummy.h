#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TrainingDummy.generated.h"
class UStaticMeshComponent;
UCLASS()
class BANUGOSHASP_API ATrainingDummy : public AActor
{
    GENERATED_BODY()
public:
    ATrainingDummy();
    virtual void BeginPlay() override;
    virtual float TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent, AController* EventInstigator, AActor* DamageCauser) override;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Training Dummy")
    TObjectPtr<UStaticMeshComponent> DummyMesh;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Training Dummy", meta = (ClampMin = "1.0"))
    float MaxHealth = 100.0f;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Training Dummy")
    float CurrentHealth = 100.0f;
};
