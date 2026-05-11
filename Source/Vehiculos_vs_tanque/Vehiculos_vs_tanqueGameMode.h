#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "Vehiculos_vs_tanqueGameMode.generated.h"

// GameMode principal del juego
// Spawna los enemigos al iniciar y los guarda en el contenedor
UCLASS(minimalapi)
class AVehiculos_vs_tanqueGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    AVehiculos_vs_tanqueGameMode();

    virtual void BeginPlay() override;

private:
    // CONTENEDOR de todos los enemigos spawneados
    TArray<AActor*> Enemigos;

    // Spawna una oleada inicial de enemigos
    void SpawnEnemigos();

    // Busca posicion aleatoria lejos del jugador
    FVector BuscarPosicionSpawn();
};