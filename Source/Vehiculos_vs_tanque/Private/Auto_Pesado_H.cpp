#include "Auto_Pesado_H.h"

// Auto pesado: lento pero resistente y con mucho daño
AAuto_Pesado_H::AAuto_Pesado_H()
{
    Vida = 300.f;
    Velocidad = 150.f;
    Danio = 40.f;

    // Hacerlo mas grande para distinguirlo
    if (Malla)
        Malla->SetRelativeScale3D(FVector(2.0f, 3.5f, 1.2f));
}

// POLIMORFISMO: el pesado va directo sin zigzag
// pero aplasta todo lo que encuentra en su camino
void AAuto_Pesado_H::Mover(float DeltaTime)
{
    if (!Jugador) return;

    FVector Direccion = Jugador->GetActorLocation() - GetActorLocation();
    Direccion.Z = 0.f;
    Direccion.Normalize();

    // Va directo sin desviarse, imparable
    SetActorLocation(
        GetActorLocation() + Direccion * Velocidad * DeltaTime,
        true);
}