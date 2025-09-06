// FXnRXn copyright notice

#pragma once

#include "CoreMinimal.h"
#include "Characters/AdventureBaseCharacter.h"
#include "InputActionValue.h"
#include "AdventureHeroCharacter.generated.h"


class UInputMappingContext;
class UInputAction;

/**
 * 
 */
UCLASS()
class ADVENTUREGAME_API AAdventureHeroCharacter : public AAdventureBaseCharacter
{
	GENERATED_BODY()
public:
	AAdventureHeroCharacter();

protected:
	virtual void BeginPlay() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;
	
#pragma region Movement
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	Movement	---", meta=(AllowPrivateAccess = "true"))
	float RunSpeed;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	Movement	---", meta=(AllowPrivateAccess = "true"))
	float SprintSpeed;

#pragma endregion

private:
#pragma region Components
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "---	Camera	---", meta=(AllowPrivateAccess = "true"))
	class USpringArmComponent* SpringArm;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "---	Camera	---", meta=(AllowPrivateAccess = "true"))
	class UCameraComponent* FollowCamera;
	
#pragma endregion

#pragma region Inputs

	// Enhanced Input
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	EnhancedInput	---", meta=(AllowPrivateAccess = "true"))
	UInputMappingContext* DefaultMappingContext;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	EnhancedInput	---", meta=(AllowPrivateAccess = "true"))
	UInputAction* MoveAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	EnhancedInput	---", meta=(AllowPrivateAccess = "true"))
	UInputAction* LookAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	EnhancedInput	---", meta=(AllowPrivateAccess = "true"))
	UInputAction* JumpAction;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "---	EnhancedInput	---", meta=(AllowPrivateAccess = "true"))
	UInputAction* SprintAction;


#pragma endregion


	// Movement
	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);

	// Jump
	void StartJump();
	void StopJump();

	// Sprinting
	void StartSprint();
	void EndSprint();
	
	
};
