#include "Vehiculos_vs_tanqueGameMode.h"
#include "Vehiculos_vs_tanquePawn.h"
#include "Vehiculos_vs_tanqueHud.h"
#include "Auto_Liviano_H.h"
#include "Auto_normal_H.h"
#include "Auto_Pesado_H.h"
#include "Kismet/GameplayStatics.h"

AVehiculos_vs_tanqueGameMode::AVehiculos_vs_tanqueGameMode()
{
    DefaultPawnClass = AVehiculos_vs_tanquePawn::StaticClass();
    HUDClass = AVehiculos_vs_tanqueHud::StaticClass();
}

// Corre una vez al iniciar, spawna la primera oleada
void AVehiculos_vs_tanqueGameMode::BeginPlay()
{
    Super::BeginPlay();
    SpawnEnemigos();
}

// Spawna 3 de cada tipo de auto en posiciones aleatorias
// Todos se guardan en el contenedor TArray
void AVehiculos_vs_tanqueGameMode::SpawnEnemigos()
{
    UWorld* World = GetWorld();
    if (!World) return;

    // Spawnear 3 autos livianos — rapidos y en zigzag
    for (int32 i = 0; i < 3; i++)
    {
        FVector Pos = BuscarPosicionSpawn();
        AActor* Auto = World->SpawnActor<AAuto_Liviano_H>(
            AAuto_Liviano_H::StaticClass(), Pos, FRotator::ZeroRotator);
        if (Auto) Enemigos.Add(Auto);
    }

    // Spawnear 3 autos normales — equilibrados
    for (int32 i = 0; i < 3; i++)
    {
        FVector Pos = BuscarPosicionSpawn();
        AActor* Auto = World->SpawnActor<AAuto_normal_H>(
            AAuto_normal_H::StaticClass(), Pos, FRotator::ZeroRotator);
        if (Auto) Enemigos.Add(Auto);
    }

    // Spawnear 2 autos pesados — lentos pero peligrosos
    for (int32 i = 0; i < 2; i++)
    {
        FVector Pos = BuscarPosicionSpawn();
        AActor* Auto = World->SpawnActor<AAuto_Pesado_H>(
            AAuto_Pesado_H::StaticClass(), Pos, FRotator::ZeroRotator);
        if (Auto) Enemigos.Add(Auto);
    }

    UE_LOG(LogTemp, Warning, TEXT("Oleada 1: %d enemigos spawneados"),
        Enemigos.Num());
}

// Busca una posicion aleatoria en los bordes de la arena
// lejos del centro donde aparece el jugador
FVector AVehiculos_vs_tanqueGameMode::BuscarPosicionSpawn()
{
    // Spawnear en los bordes de la arena para que vengan desde afuera
    float Angulo = FMath::RandRange(0.0f, 360.0f);
    float Radio = FMath::RandRange(600.0f, 900.0f);

    float X = Radio * FMath::Cos(FMath::DegreesToRadians(Angulo));
    float Y = Radio * FMath::Sin(FMath::DegreesToRadians(Angulo));

    return FVector(X, Y, 100.0f);
}