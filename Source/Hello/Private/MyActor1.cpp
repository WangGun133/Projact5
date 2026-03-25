// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor1.h"

// Sets default values
AMyActor1::AMyActor1()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void AMyActor1::Move(int  Lx, int Ly, int Lz)
{
	SetActorLocation(FVector(Lx, Ly, Lz));
}

void AMyActor1::Turn(int Rx, int Ry, int Rz)
{
	SetActorRotation(FRotator(Rx, Ry, Rz));
}

void AMyActor1::MoveAndTurn()
{
	int RandomX = FMath::RandRange(0, 300);
	int RandomY = FMath::RandRange(0, 300);
	int RandomZ = FMath::RandRange(0, 300);

	Move(RandomX, RandomY, RandomZ);
	GEngine->AddOnScreenDebugMessage(1, 3.f, FColor::Red, FString::Printf(TEXT("X = %.1f,Y = %.1f,Z = %.1f"), GetActorLocation().X, GetActorLocation().Y, GetActorLocation().Z));

	int RandomLX = FMath::RandRange(0, 300);
	int RandomLY = FMath::RandRange(0, 300);
	int RandomLZ = FMath::RandRange(0, 300);

	Turn(RandomLX, RandomLY, RandomLZ);

	Count++;

	if (Count > 10)
	{
		GetWorldTimerManager().ClearTimer(MoveTimerHandle);
	}
}

// Called when the game starts or when spawned
void AMyActor1::BeginPlay()
{
	Super::BeginPlay();

	SetActorLocation(FVector(0, 50, 0));
	GEngine->AddOnScreenDebugMessage(1, 3.f, FColor::Red, FString::Printf(TEXT("X = %.1f,Y = %.1f,Z = %.1f"), GetActorLocation().X, GetActorLocation().Y, GetActorLocation().Z));
	SetActorRotation(FRotator(0, 0, 0));

	GetWorldTimerManager().SetTimer(MoveTimerHandle, this, &AMyActor1::MoveAndTurn, 1.0f, true);
 }

// Called every frame
void AMyActor1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

