#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Motos_Padre.generated.h"

// CLASE PADRE de todas las motos enemigas
// De aqui heredan Moto_Liviana, Moto_Normal y Moto_Pesada
// Contiene la logica base de movimiento hacia el jugador
UCLASS()
class VEHICULOS_VS_TANQUE_API AMotos_Padre : public AActor
{
    GENERATED_BODY()

public:
    AMotos_Padre();

    // Figura 3D visible de la moto en el nivel
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Malla;

    // Vida de la moto, cada hija define la suya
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

    // METODO VIRTUAL: cada clase hija sobreescribe el movimiento
    // POLIMORFISMO: misma funcion, diferente comportamiento por tipo
    virtual void Mover(float DeltaTime);

protected:
    // Se llama cuando la moto choca con algo
    UFUNCTION()
    void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor,
        UPrimitiveComponent* OtherComp, FVector NormalImpulse,
        const FHitResult& Hit);
};