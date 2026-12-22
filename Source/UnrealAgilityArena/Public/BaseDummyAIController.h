// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Runtime/AIModule/Classes/AIController.h"
#include "BaseDummyAIController.generated.h"

class UBehaviorTree;

UCLASS()
class UNREALAGILITYARENA_API ABaseDummyAIController : public AAIController
{
	GENERATED_BODY()

public:
	ABaseDummyAIController();

protected:
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Dummy AI Controller")
	TObjectPtr<UBehaviorTree> BehaviorTree;
	
	virtual void OnPossess(APawn* InPawn) override;
	
	UFUNCTION()
	void OnPawnDamaged(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigateBy, AActor* DamageCauser);
};
