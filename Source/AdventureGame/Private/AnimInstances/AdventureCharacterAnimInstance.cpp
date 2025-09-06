// FXnRXn copyright notice


#include "AnimInstances/AdventureCharacterAnimInstance.h"

#include "AdventureDebugHelper.h"
#include "KismetAnimationLibrary.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"


void UAdventureCharacterAnimInstance::NativeInitializeAnimation()
{
	Super::NativeInitializeAnimation();

	OwnerCharacter = Cast<ACharacter>(TryGetPawnOwner());
	if (OwnerCharacter)
	{
		OwnerMovementComp = OwnerCharacter->GetCharacterMovement();
	}
}

void UAdventureCharacterAnimInstance::NativeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeUpdateAnimation(DeltaSeconds);
	if (OwnerCharacter)
	{
		Speed = OwnerCharacter->GetVelocity().Length();
	}

	if (OwnerCharacter)
	{
		// Moving Direction 
		Velocity = OwnerCharacter->GetVelocity();
		DirectionAngle = UKismetAnimationLibrary::CalculateDirection(Velocity, OwnerCharacter->GetActorRotation());

		// Player Current Speed
		currentSpeed = FVector(Velocity.X, Velocity.Y, 0.f).Size();
	}

	if (OwnerMovementComp)
	{
		bIsJumping = OwnerMovementComp->IsFalling();
	}
	
	//UE_LOG(LogTemp, Log, TEXT("Current Speed: %f"), currentSpeed);
}

void UAdventureCharacterAnimInstance::NativeThreadSafeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeThreadSafeUpdateAnimation(DeltaSeconds);
}
