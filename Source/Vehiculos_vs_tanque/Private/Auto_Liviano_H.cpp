#include "Auto_Liviano_H.h"
#include "UObject/ConstructorHelpers.h"

// Auto liviano: rapido pero fragil
AAuto_Liviano_H::AAuto_Liviano_H()
{
    Vida = 80.f;
    Velocidad = 500.f;
    Danio = 10.f;

    // Hacerlo mas pequeño para distinguirlo
    if (Malla)
        Malla->SetRelativeScale3D(FVector(1.0f, 1.8f, 0.5f));
}

// POLIMORFISMO: el liviano se mueve en zigzag mientras persigue al jugador
// Diferente al movimiento recto del padre
void AAuto_Liviano_H::Mover(float DeltaTime)
{
    if (!Jugador) return;

    TiempoZigzag += DeltaTime * 3.0f;

    FVector Direccion = Jugador->GetActorLocation() - GetActorLocation();
    Direccion.Z = 0.f;
    Direccion.Normalize();

    // Oscilacion lateral para el zigzag
    FVector Lateral = FVector(-Direccion.Y, Direccion.X, 0.f);
    float   Oscilacion = FMath::Sin(TiempoZigzag) * 200.f * DeltaTime;

    SetActorLocation(
        GetActorLocation()
        + Direccion * Velocidad * DeltaTime
        + Lateral * Oscilacion,
        true);
}