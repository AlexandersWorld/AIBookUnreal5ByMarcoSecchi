
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BaseTarget.generated.h"

class UStaticMeshComponent;

UCLASS()
class UNREALAGILITYARENA_API ABaseTarget : public AActor
{
	GENERATED_BODY()

public:
	ABaseTarget();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Projectile", meta=(AllowPrivateAccess="true"))
	UStaticMeshComponent* MeshComponent;
	
	virtual float TakeDamage(float DamageAmount, struct FDamageEvent const& DamageEvent, class AController* EventInstigator, AActor* DamageCauser) override;
};
