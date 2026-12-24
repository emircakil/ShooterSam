// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Gun.generated.h"

UCLASS()
class SHOOTERSAM_API AGun : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AGun();
	



protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

  
	
public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere, Category="Gun")
	USceneComponent* RootScene;

	UPROPERTY(VisibleAnywhere, Category="Gun")
	USkeletalMeshComponent* SkeletalMesh;
	
	UPROPERTY(VisibleAnywhere)
	AController* OwnerController;
	
	UPROPERTY(VisibleAnywhere)
	float MaxRange = 100000.0f;
	
	void PullTrigger();
	
};
