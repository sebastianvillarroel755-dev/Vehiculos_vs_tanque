#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Autos_Padre.generated.h"

// CLASE PADRE de todos los autos enemigos
// De aqui heredan Auto_Liviano, Auto_Normal y Auto_Pesado
// Contiene la logica base de movimiento hacia el jugador
UCLASS()
class VEHICULOS_VS_TANQUE_API AAutos_Padre : public AActor
{
    GENERATED_BODY()

public:
    AAutos_Padre();

    // Figura 3D visible del auto en el nivel
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Malla;

    // Vida del auto, cada hija define la suya
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float Vida;

    // Velocidad de movimiento hacia el jugador
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float Velocidad;

    // Daño que hace al chocar con el jugador
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float Danio;

    // Referencia al jugador para perseguirlo
    AActor* Jugador;

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    // METODO VIRTUAL: cada clase hija puede sobreescribir el movimiento
    // POLIMORFISMO: misma funcion, diferente comportamiento por tipo de auto
    virtual void Mover(float DeltaTime);

protected:
    // Se llama cuando el auto choca con algo
    UFUNCTION()
    void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, FVector NormalImpulse,
        const FHitResult& Hit);
};