// Fill out your copyright notice in the Description page of Project Settings.


#include "ItemBase.h"
#include "../EXDelegateCharacter.h"
#include "MyActorComponent.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
AItemBase::AItemBase()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItemBase::BeginPlay()
{
	Super::BeginPlay();
	
	ACharacter* PlayerCharacter = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);
	if (AEXDelegateCharacter* MyCharacter = Cast<AEXDelegateCharacter>(PlayerCharacter))
	{
		if (UMyActorComponent* HealthComp = MyCharacter->GetHealth())
		{
			HealthComp->OnHealthDead.AddDynamic(this, &AItemBase::OnHealthDead);
		}
	}
}

// Called every frame
void AItemBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AItemBase::OnHealthDead(AController* Inst)
{
	this->Destroy();
	GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Yellow, FString::Printf(TEXT("Destroy!!")));
}