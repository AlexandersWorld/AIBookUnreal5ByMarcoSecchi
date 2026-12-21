#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "BaseSecurityCam.generated.h"

class UAIPerceptionComponent;

UCLASS(Blueprintable)
class UNREALAGILITYARENA_API ABaseSecurityCam : public APawn
{
	GENERATED_BODY()

public:
	ABaseSecurityCam();
	
	
private:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Security Cam", meta=(AllowPrivateAccess="true"))
	UStaticMeshComponent* SupportMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Security Cam", meta=(AllowPrivateAccess="true"))
	UStaticMeshComponent* CamMeshComponent;
};
