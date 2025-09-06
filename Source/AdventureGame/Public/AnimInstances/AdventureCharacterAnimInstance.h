// FXnRXn copyright notice

#pragma once

#include "CoreMinimal.h"
#include "AnimInstances/AdventureBaseAnimInstance.h"
#include "AdventureCharacterAnimInstance.generated.h"

/**
 * 
 */
UCLASS()
class ADVENTUREGAME_API UAdventureCharacterAnimInstance : public UAdventureBaseAnimInstance
{
	GENERATED_BODY()
public:
	virtual void NativeInitializeAnimation() override;
	virtual void NativeUpdateAnimation(float DeltaSeconds) override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds) override;

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character", meta=(BlueprintThreadSafe))
	FORCEINLINE float GetSpeed() const {return Speed; }

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character", meta=(BlueprintThreadSafe))
	FORCEINLINE float GetCurrentSpeed() const {return currentSpeed; }

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character",meta=(BlueprintThreadSafe))
	FORCEINLINE bool IsMoving() const {return Speed != 0.f; }

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character",meta=(BlueprintThreadSafe))
	FORCEINLINE bool IsNotMoving() const {return Speed == 0.f; }

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character",meta=(BlueprintThreadSafe))
	FORCEINLINE float Direction() const {return DirectionAngle; }

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character",meta=(BlueprintThreadSafe))
	FORCEINLINE bool GetIsJumping() const {return bIsJumping; }

	UFUNCTION(BlueprintCallable, Category= "---	AnimInstance ---|Character",meta=(BlueprintThreadSafe))
	FORCEINLINE bool GetIsOnGround() const {return !bIsJumping; }
	
private:
	UPROPERTY()
	class ACharacter* OwnerCharacter;

	UPROPERTY()
	class UCharacterMovementComponent* OwnerMovementComp;

	float Speed;
	FVector Velocity;
	float DirectionAngle;
	float currentSpeed;
	bool bIsJumping;
};
