
#include "BehaviorTree/BlackboardComponent.h"
#include "Service/BTService_SetAmmo.h"

UBTService_SetAmmo::UBTService_SetAmmo()
{
	NodeName = "SetAmmo";
	bCreateNodeInstance = true;
	bNotifyBecomeRelevant = true;
	bNotifyTick = false;
}

void UBTService_SetAmmo::OnBecomeRelevant(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	const auto BlackboardComp = OwnerComp.GetBlackboardComponent();
	if (!BlackboardComp) return;
	
	BlackboardComp->SetValueAsBool(NeedsReload.SelectedKeyName, bKeyValue);
}
