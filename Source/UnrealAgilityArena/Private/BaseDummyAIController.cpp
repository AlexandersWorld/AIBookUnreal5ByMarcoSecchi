// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseDummyAIController.h"

ABaseDummyAIController::ABaseDummyAIController()
{
	PrimaryActorTick.bCanEverTick = false;
}


void ABaseDummyAIController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
	
	if (ensureMsgf(BehaviorTree, TEXT("Behavior Tree is nullptr! Please assign Behavior Tree in your AI Controller. ")))
	{
		RunBehaviorTree(BehaviorTree);
	}
}
