#include "Autos_Padre.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"

// Constructor base, crea la figura y valores iniciales
AAutos_Padre::AAutos_Padre()
{
    PrimaryActorTick.bCanEverTick = true;

    // Crear componente visual con colision
    Malla = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));
    RootComponent = Malla;

    // Figura base de cubo, las hijas pueden cambiarla
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
        TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
    if (MallaAsset.Succeeded())
    {
        Malla->SetStaticMesh(MallaAsset.Object);
        // Escalar para que parezca auto
        Malla->SetRelativeScale3D(FVector(1.5f, 2.5f, 0.8f));
    }

    // Activar colision para detectar choques con el jugador
    Malla->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    Malla->SetCollisionProfileName(TEXT("BlockAll"));
    Malla->OnComponentHit.AddDynamic(this, &AAutos_Padre::OnHit);

    // Valores base
    Vida = 150.f;
    Velocidad = 250.f;
    Danio = 25.f;
}

void AAutos_Padre::BeginPlay()
{
    Super::BeginPlay();
    // Buscar al jugador para perseguirlo
    Jugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
}

void AAutos_Padre::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // POLIMORFISMO: llama al metodo virtual que cada hija sobreescribe
    Mover(DeltaTime);
}

// Movimiento base: persigue al jugador con pequeno desvio aleatorio
// para que no vayan todos en la misma linea recta
void AAutos_Padre::Mover(float DeltaTime)
{
    if (!Jugador) return;

    FVector Direccion = Jugador->GetActorLocation() - GetActorLocation();
    Direccion.Z = 0.f;
    Direccion.Normalize();

    // Agregar un pequeño desvio lateral aleatorio
    // para que cada auto tome un camino ligeramente diferente
    FVector Lateral = FVector(-Direccion.Y, Direccion.X, 0.f);
    float   Desvio = FMath::Sin(GetGameTimeSinceCreation() * 1.5f) * 80.f * DeltaTime;

    SetActorLocation(
        GetActorLocation()
        + Direccion * Velocidad * DeltaTime
        + Lateral * Desvio,
        true);
}

// Se dispara cuando el auto choca con otro actor
void AAutos_Padre::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, FVector NormalImpulse,
    const FHitResult& Hit)
{
    // Verificar que choco con el jugador
    if (OtherActor && OtherActor == Jugador)
    {
        UE_LOG(LogTemp, Warning,
            TEXT("Auto choco con el jugador! Danio: %.1f"), Danio);

        // Destruirse al chocar
        Destroy();
    }
}