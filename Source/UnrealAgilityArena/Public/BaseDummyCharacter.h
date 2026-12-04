// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BatteryStatus.h"
#include "GameFramework/Character.h"
#include "BaseDummyCharacter.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnBatteryStatusChangedSignature, EBatteryStatus, NewBatteryStatus);

UCLASS()
class UNREALAGILITYARENA_API ABaseDummyCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	ABaseDummyCharacter();
	
	UFUNCTION(BlueprintCallable, Category="Dummy Character")
	void SetWalkSpeed();
	
	UFUNCTION(BlueprintCallable, Category="Dummy Character")
	void SetRunSpeed();
	
	UFUNCTION(BlueprintCallable, BlueprintGetter, Category="Dummy Character")
	EBatteryStatus GetBatteryStatus() const;
	
	FOnBatteryStatusChangedSignature OnBatteryStatusChanged;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dummy Character")
	float MaxBatteryLevel {100.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dummy Character")
	float BatteryCostPerTick {5.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dummy Character")
	float BatteryRechargePerTick {1.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dummy Character")
	float RunSpeed {650.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dummy Character")
	float WalkSpeed {500.f};
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dummy Character")
	float MovementRandomDeviation {5.f};
	
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaSeconds) override;
protected:
private:
	UPROPERTY()
	float BatteryLevel;
	
	
};
