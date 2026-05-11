#include "Moto_Normal.h"

// Moto normal: equilibrada en vida velocidad y daño
// Hereda el movimiento del padre sin cambios
AMoto_Normal::AMoto_Normal()
{
    Vida = 100.f;
    Velocidad = 350.f;
    Danio = 15.f;
}