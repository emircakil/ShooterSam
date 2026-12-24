// Fill out your copyright notice in the Description page of Project Settings.


#include "Gun.h"

#include <ThirdParty/ShaderConductor/ShaderConductor/External/DirectXShaderCompiler/include/dxc/DXIL/DxilConstants.h>

#include "DynamicMesh/DynamicMesh3.h"

// Sets default values
AGun::AGun()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	
	RootScene = CreateDefaultSubobject<USceneComponent>("RootSceneComponent");
	SetRootComponent(RootScene);
	
	SkeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>("SkeletalMeshComponent");
	SkeletalMesh->SetupAttachment(RootComponent);
	

}

// Called when the game starts or when spawned
void AGun::BeginPlay()
{
	Super::BeginPlay();
	
	
	
}

// Called every frame
void AGun::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


void AGun::PullTrigger()
{
	
	if (OwnerController)
	{
		FVector ViewLocation;
		FRotator ViewRotation;
		
		OwnerController->GetPlayerViewPoint(ViewLocation, ViewRotation);
		
		FVector EndLocation = ViewLocation + ViewRotation.Vector() * MaxRange;;
		
		FCollisionQueryParams Params;
		Params.AddIgnoredActor(this);
		Params.AddIgnoredActor(GetOwner());
		
		FHitResult HitResult;
		
		bool IsHit = GetWorld()->LineTraceSingleByChannel(HitResult, ViewLocation, EndLocation, ECC_GameTraceChannel1, Params);
		
		if (IsHit)
		{
			DrawDebugSphere(GetWorld(), HitResult.Location, 32, 16, FColor::Red,true);
		}
	}
	
}
