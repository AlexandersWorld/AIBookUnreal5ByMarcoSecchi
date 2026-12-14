#include "BaseTarget.h"

ABaseTarget::ABaseTarget()
{
	PrimaryActorTick.bCanEverTick = false;
	
	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	MeshComponent->SetupAttachment(RootComponent);
	MeshComponent->SetRelativeRotation(FRotator(0.f, -90.f,0.f));
	RootComponent = MeshComponent;
	
	static ConstructorHelpers::FObjectFinder<UStaticMesh>
		StaticMeshAsset(TEXT("/Game/KayKit/PrototypeBits/Models/target_stand_B_target_stand_B.target_stand_B_target_stand_B"));
	if (StaticMeshAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(StaticMeshAsset.Object);
	}
}

float ABaseTarget::TakeDamage(float DamageAmount, struct FDamageEvent const& DamageEvent,
	class AController* EventInstigator, AActor* DamageCauser)
{
	Tags[0] = "Untagged";
	return DamageAmount;
}


