// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "BaseGuardAIController.generated.h"

struct FAIStimulus;

UCLASS()
class UNREALAGILITYARENA_API ABaseGuardAIController : public AAIController
{
	GENERATED_BODY()

public:
	ABaseGuardAIController();
	
	UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
	void OnTargetPerceptionUpdate(AActor* Actor, FAIStimulus Stimulus);
	
};
