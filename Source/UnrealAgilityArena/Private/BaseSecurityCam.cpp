#include "BaseSecurityCam.h"

ABaseSecurityCam::ABaseSecurityCam()
{
	PrimaryActorTick.bCanEverTick = false;
	
	SupportMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Support Mesh"));
	RootComponent = SupportMeshComponent;
	
	static ConstructorHelpers::FObjectFinder<UStaticMesh>
	SupportStaticMeshAsset(TEXT("/Game/_GENERATED/MarcoSecchi/SM_SecurityCam_Base.SM_SecurityCam_Base"));
	
	if (SupportStaticMeshAsset.Succeeded())
	{
		SupportMeshComponent->SetStaticMesh(SupportStaticMeshAsset.Object);
	}
	
	CamMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cam Mesh"));
	CamMeshComponent->SetRelativeLocation(FVector(61.f, 0.f, -13.f));
	CamMeshComponent->SetupAttachment(RootComponent);
	
	static ConstructorHelpers::FObjectFinder<UStaticMesh>
	CamStaticMeshAsset(TEXT("/Game/_GENERATED/MarcoSecchi/SM_SecurityCam.SM_SecurityCam"));
	
	if (CamStaticMeshAsset.Succeeded())
	{
		CamMeshComponent->SetStaticMesh(CamStaticMeshAsset.Object);
	}
}

