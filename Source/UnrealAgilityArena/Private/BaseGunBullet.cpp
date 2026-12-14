// Fill out your copyright notice in the Description page of Project Settings.

#include "BaseGunBullet.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/DamageEvents.h"

ABaseGunBullet::ABaseGunBullet()
{
	PrimaryActorTick.bCanEverTick = false;
	InitialLifeSpan = 10.f;
	
	CollisionComponent = CreateDefaultSubobject<USphereComponent>(TEXT("Collision"));
	CollisionComponent->InitSphereRadius(20.0f);
	CollisionComponent->BodyInstance.SetCollisionProfileName("BlockAll");
	CollisionComponent->OnComponentHit.AddDynamic(this, &ABaseGunBullet::OnHit);
	CollisionComponent->SetWalkableSlopeOverride(FWalkableSlopeOverride(WalkableSlope_Unwalkable, 0.f));
	CollisionComponent->CanCharacterStepUpOn = ECB_No;
	RootComponent = CollisionComponent;
	
	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	MeshComponent->SetupAttachment(RootComponent);
	MeshComponent->SetRelativeRotation(FRotator(0.f, -90.f, 0.f));
	MeshComponent->SetRelativeScale3D(FVector(2.f, 2.f, 2.f));
	
	static ConstructorHelpers::FObjectFinder<UStaticMesh>
		StaticMeshAsset(TEXT("/Game/KayKit/PrototypeBits/Models/Bullet.Bullet"));
	
	if (StaticMeshAsset.Succeeded())
	{
		MeshComponent->SetStaticMesh(StaticMeshAsset.Object);
	}
}

void ABaseGunBullet::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp,
	FVector NormalImpulse, const FHitResult& Hit)
{
	if (OtherActor != nullptr && OtherActor != this)
	{
		const auto DamageEvt = FDamageEvent();
		OtherActor->TakeDamage(1.f, DamageEvt, nullptr, nullptr);
	}
}