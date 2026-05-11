#include "Moto_Liviana_H.h"

// Moto liviana: muy rapida pero fragil
AMoto_Liviana_H::AMoto_Liviana_H()
{
    Vida = 60.f;
    Velocidad = 600.f;
    Danio = 10.f;

    // Hacerla mas pequeña para distinguirla
    if (Malla)
        Malla->SetRelativeScale3D(FVector(0.5f, 1.0f, 0.4f));
}

// POLIMORFISMO: zigzag muy agresivo, esquiva mientras persigue
void AMoto_Liviana_H::Mover(float DeltaTime)
{
    if (!Jugador) return;

    TiempoZigzag += DeltaTime * 5.0f;

    FVector Direccion = Jugador->GetActorLocation() - GetActorLocation();
    Direccion.Z = 0.f;
    Direccion.Normalize();

    // Zigzag mas agresivo que el padre
    FVector Lateral = FVector(-Direccion.Y, Direccion.X, 0.f);
    float   Oscilacion = FMath::Sin(TiempoZigzag) * 300.f * DeltaTime;

    SetActorLocation(
        GetActorLocation()
        + Direccion * Velocidad * DeltaTime
        + Lateral * Oscilacion,
        true);
}