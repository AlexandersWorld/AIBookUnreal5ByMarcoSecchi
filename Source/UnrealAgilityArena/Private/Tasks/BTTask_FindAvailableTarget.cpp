// Fill out your copyright notice in the Description page of Project Settings.


#include "Tasks/BTTask_FindAvailableTarget.h"

#include "BehaviorTree/BlackboardComponent.h"
#include "Kismet/GameplayStatics.h"

UBTTask_FindAvailableTarget::UBTTask_FindAvailableTarget()
{
	NodeName = "Find Available Target";
	
	TargetActor.AddObjectFilter(this, GET_MEMBER_NAME_CHECKED(UBTTask_FindAvailableTarget, TargetActor), AActor::StaticClass());
	TargetActor.SelectedKeyName = FBlackboard::KeySelf;
}

EBTNodeResult::Type UBTTask_FindAvailableTarget::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	const auto BlackboardComp = OwnerComp.GetBlackboardComponent();
	if (!BlackboardComp) return EBTNodeResult::Failed;
	
	TArray<AActor*> TargetList;
	UGameplayStatics::GetAllActorsWithTag(GetWorld(), TargetTag, TargetList);
	
	bool bTargetFound {false};
	
	if (TargetList.Num() > 0)
	{
		const auto RandomTarget = TargetList[FMath::RandRange(0, TargetList.Num() - 1)];
		BlackboardComp->SetValueAsObject(TargetActor.SelectedKeyName, RandomTarget);
		bTargetFound = true;
	}
	
	return bTargetFound ? EBTNodeResult::Succeeded : EBTNodeResult::Failed;
}
