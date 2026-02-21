// Fill out your copyright notice in the Description page of Project Settings.


#include "NX_PhysActor.h"

// Sets default values
ANX_PhysActor::ANX_PhysActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ANX_PhysActor::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ANX_PhysActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

