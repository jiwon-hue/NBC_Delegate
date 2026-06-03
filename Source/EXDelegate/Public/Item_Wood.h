// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ItemBase.h"
#include "TestMyInterface.h"
#include "Item_Wood.generated.h"

UCLASS()
class EXDELEGATE_API AItem_Wood : public AItemBase, public ITestMyInterface
{
	GENERATED_BODY()

public:

	virtual void OnFireDetected(float Temperature, FVector HitLocation) override;

protected:
	//불 파티클
	UPROPERTY(EditAnywhere, Category = "Effects")
	class UParticleSystem* FireEffect;
	
};
