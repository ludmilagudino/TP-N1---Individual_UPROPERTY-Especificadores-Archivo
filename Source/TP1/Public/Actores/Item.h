// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Item.generated.h"

UCLASS()
class TP1_API AItem : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AItem();

	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Atributos",
		meta = (ClampMin = "0.0", ClampMax = "100.0", UIMin = "0.0", UIMax = "50.0", ToolTip = "durabilidad del item"))
	float Salud;

	// editable en defaults
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = "Atributos")
	float Peso;

	// editable en instancias en el nivel
	UPROPERTY(EditInstanceOnly, BlueprintReadWrite, Category = "Movimiento")
	float Velocidad;

	// visible pero no editable
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Inventario")
	int32 Cantidad;

	//visible solo en defaults
	UPROPERTY(VisibleDefaultsOnly, Category = "Inventario")
	FString Rareza;

	//visible solo en instancias
	UPROPERTY(VisibleInstanceOnly, Category = "Inventario")
	FString NombreItem;


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
};

