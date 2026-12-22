// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseDummyAIController.h"

#include "BehaviorTree/BlackboardComponent.h"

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
	GetPawn()->OnTakeAnyDamage.AddDynamic(this, &ABaseDummyAIController::OnPawnDamaged);
}

void ABaseDummyAIController::OnPawnDamaged(AActor* DamagedActor, float Damage, const UDamageType* DamageType,
	AController* InstigateBy, AActor* DamageCauser)
{
	const auto BlackboardComp = GetBlackboardComponent();
	BlackboardComp->SetValueAsBool("IsHit", true);
	
	if (DamagedActor->Tags.Num() > 0)
	{
		DamagedActor->Tags[0] = "Untagged";
	}
}
