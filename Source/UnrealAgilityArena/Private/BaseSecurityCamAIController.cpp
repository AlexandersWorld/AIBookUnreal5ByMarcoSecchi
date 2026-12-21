
#include "BaseSecurityCamAIController.h"
#include "Perception/AIPerceptionTypes.h"
#include "Perception/AISenseConfig_Sight.h"
#include "Perception/AIPerceptionComponent.h"

ABaseSecurityCamAIController::ABaseSecurityCamAIController()
{
	PrimaryActorTick.bCanEverTick = true;
	
	const auto SenseConfig_Sight = CreateDefaultSubobject<UAISenseConfig_Sight>("SenseConfig_Sight");
	SenseConfig_Sight->SightRadius = 1600.f;
	SenseConfig_Sight->LoseSightRadius = 3000.f;
	SenseConfig_Sight->PeripheralVisionAngleDegrees = 45.f;
	SenseConfig_Sight->DetectionByAffiliation.bDetectEnemies = true;
	SenseConfig_Sight->DetectionByAffiliation.bDetectNeutrals = true;
	SenseConfig_Sight->DetectionByAffiliation.bDetectFriendlies = true;
	
	PerceptionComponent = CreateDefaultSubobject<UAIPerceptionComponent>(TEXT("Perception"));
	PerceptionComponent->ConfigureSense(*SenseConfig_Sight);
	PerceptionComponent->SetDominantSense(SenseConfig_Sight->GetSenseImplementation());
	
	PerceptionComponent->OnTargetPerceptionUpdated.AddDynamic(this, &ABaseSecurityCamAIController::OnTargetPerceptionUpdate);
}

void ABaseSecurityCamAIController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
	
	if (ensureMsgf(BehaviorTree, TEXT("Behavior Tree is nullptr! Please assign BehaviorTree in your AI Controller.")))
	{
		RunBehaviorTree(BehaviorTree);
	}
}

void ABaseSecurityCamAIController::OnTargetPerceptionUpdate(AActor* Actor, FAIStimulus Stimulus)
{
	if (!IsValid(Actor)) return;
	
	if (Actor->Tags.Num() > 0) return;
	
	const auto SighID = UAISense::GetSenseID<UAISense_Sight>();
	
	if (Stimulus.Type == SighID && Stimulus.WasSuccessfullySensed())
	{
		Actor->Tags.Init({}, 1);
		Actor->Tags[0] = "ShootingTarget";
	}
}
