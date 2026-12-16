// Fill out your copyright notice in the Description page of Project Settings.


#include "Tasks/BTTask_PlayMontage.h"

#include "AIController.h"
#include "GameFramework/Character.h"

EBTNodeResult::Type UBTTask_PlayMontage::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	if (!AnimMontage) return EBTNodeResult::Failed;
	
	const auto Controller = OwnerComp.GetAIOwner();
	if (!Controller) return EBTNodeResult::Failed;
	
	const auto Character  = Cast<ACharacter>(Controller->GetCharacter());
	if (!Character) return EBTNodeResult::Failed;
	
	Character->PlayAnimMontage(AnimMontage, 1.f, FName("Default"));
	return EBTNodeResult::Succeeded;
}
