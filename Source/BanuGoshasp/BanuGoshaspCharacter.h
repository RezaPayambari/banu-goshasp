#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "BanuGoshaspCharacter.generated.h"
class UCameraComponent;
class USpringArmComponent;
UCLASS()
class BANUGOSHASP_API ABanuGoshaspCharacter : public ACharacter
{
    GENERATED_BODY()
public:
    ABanuGoshaspCharacter();
protected:
    virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;
    void MoveForward(float Value);
    void MoveRight(float Value);
    void Turn(float Value);
    void LookUp(float Value);
    void LightAttack();
    void StartBlock();
    void StopBlock();
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<UCameraComponent> FollowCamera;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Combat")
    bool bIsBlocking = false;
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Combat", meta = (ClampMin = "0.0"))
    float AttackDamage = 25.0f;
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Combat", meta = (ClampMin = "0.0"))
    float AttackRange = 180.0f;
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Combat", meta = (ClampMin = "0.0"))
    float AttackRadius = 65.0f;
};
