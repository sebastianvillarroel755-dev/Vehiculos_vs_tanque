#pragma once
#include "CoreMinimal.h"
#include "Motos_Padre.h"
#include "Moto_Normal.generated.h"

// CLASE HIJA: Moto normal — aplica HERENCIA
// Estadisticas equilibradas, usa el movimiento base del padre
UCLASS()
class VEHICULOS_VS_TANQUE_API AMoto_Normal : public AMotos_Padre
{
    GENERATED_BODY()

public:
    AMoto_Normal();
    // Usa el Mover del padre sin cambios
};