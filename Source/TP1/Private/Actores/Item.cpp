// Fill out your copyright notice in the Description page of Project Settings.


#include "Actores/Item.h"

// Sets default values
AItem::AItem()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItem::BeginPlay()
{
	Super::BeginPlay();
	
	Salud = 50.0f;
	Peso = 5.0f;
	Velocidad = 200.0f;

	Cantidad = 1;
	Rareza = TEXT("Raro");
	NombreItem = TEXT("Poción de Salud");
	
}

// Called every frame
void AItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

