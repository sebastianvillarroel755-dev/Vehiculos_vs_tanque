#include "Moto_Pesada_H.h"

// Moto pesada: lenta pero resistente y con mucho daño
AMoto_Pesada_H::AMoto_Pesada_H()
{
    Vida = 200.f;
    Velocidad = 180.f;
    Danio = 35.f;

    // Hacerla mas grande para distinguirla
    if (Malla)
        Malla->SetRelativeScale3D(FVector(1.2f, 2.0f, 0.9f));
}

// POLIMORFISMO: va directo al jugador sin desviarse
// mas lenta pero no se puede esquivar facilmente
void AMoto_Pesada_H::Mover(float DeltaTime)
{
    if (!Jugador) return;

    FVector Direccion = Jugador->GetActorLocation() - GetActorLocation();
    Direccion.Z = 0.f;
    Direccion.Normalize();

    // Sin desvio, va directo imparable
    SetActorLocation(
        GetActorLocation() + Direccion * Velocidad * DeltaTime,
        true);
}