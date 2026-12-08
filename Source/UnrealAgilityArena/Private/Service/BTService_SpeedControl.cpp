// Fill out your copyright notice in the Description page of Project Settings.

#include "Service/BTService_SpeedControl.h"

#include "BaseDummyAIController.h"
#include "BaseDummyCharacter.h"


UBTService_SpeedControl::UBTService_SpeedControl()
{
	bNotifyTick = true;
}

void UBTService_SpeedControl::TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds)
{
	Super::TickNode(OwnerComp, NodeMemory, DeltaSeconds);
	
	const auto AIController = Cast<ABaseDummyAIController>(OwnerComp.GetAIOwner());
	if (!AIController) return;
	
	const auto ControllerCharacter = Cast<ABaseDummyCharacter>(AIController->GetPawn());
	if (!ControllerCharacter) return;

	switch (ControllerCharacter->GetBatteryStatus())
	{
	case EBatteryStatus::EBS_Empty:
		break;
	case EBatteryStatus::EBS_Low:
		ControllerCharacter->SetWalkSpeed();
		break;
	case EBatteryStatus::EBS_Medium:
	case EBatteryStatus::EBS_Full:
		ControllerCharacter->SetRunSpeed();
		break;
	}
}
