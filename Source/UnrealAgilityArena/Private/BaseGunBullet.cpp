// Fill out your copyright notice in the Description page of Project Settings.


#include "BaseGunBullet.h"

ABaseGunBullet::ABaseGunBullet()
{
	PrimaryActorTick.bCanEverTick = true;
}

void ABaseGunBullet::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp,
	FVector NormalImpulse, const FHitResult& Hit)
{
}