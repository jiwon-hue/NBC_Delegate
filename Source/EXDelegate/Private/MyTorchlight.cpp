// Fill out your copyright notice in the Description page of Project Settings.


#include "MyTorchlight.h"
#include "TestMyInterface.h"

void AMyTorchlight::BeginPlay()
{
	Super::BeginPlay();
	
	for (const TWeakObjectPtr<AActor>& Item : Items)
	{
		ITestMyInterface* MyInterface = Cast<ITestMyInterface>(Item.Get());

		if (MyInterface)
		{
			MyInterface->OnFireDetected(100.f, FVector::ZeroVector);
		}
	}
}

