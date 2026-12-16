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
		
		DrawDebugCamera(GetWorld(), ViewLocation, ViewRotation, 90.0f, 2.0f, FColor::Green, true, 10.0f);
		
	}
	
}
