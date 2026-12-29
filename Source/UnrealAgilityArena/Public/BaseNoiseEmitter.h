#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BaseNoiseEmitter.generated.h"

class UAIPerceptionStimuliSourceComponent;
class UStateTreeComponent;

UCLASS(Blueprintable)
class UNREALAGILITYARENA_API ABaseNoiseEmitter : public AActor
{
	GENERATED_BODY()

	
public:
	ABaseNoiseEmitter();
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Noise Generation")
	float MaxNoiseRange {3000.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Noise Generation")
	float NoiseRangeRandomDeviation {100.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Noise Generation")
	FName NoiseTag {"EmitterNoise"};
	
	UFUNCTION(BlueprintCallable)
	void EmitNoise();
	
protected:
	virtual void BeginPlay() override;
	
private:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Dummy Target", meta=(AllowPrivateAccess="true"))
	UStaticMeshComponent* BaseMeshComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Dummy Target", meta=(AllowPrivateAccess="true"))
	UStaticMeshComponent* DummyMeshComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Dummy Target", meta=(AllowPrivateAccess="true"))
	UAIPerceptionStimuliSourceComponent* PerceptionStimuliSourceComponent;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Dummy Target", meta=(AllowPrivateAccess="true"))
	UStateTreeComponent* StateTreeComponent;
};
