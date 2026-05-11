#include "Motos_Padre.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"

// Constructor base, crea la figura y valores iniciales
AMotos_Padre::AMotos_Padre()
{
    PrimaryActorTick.bCanEverTick = true;

    // Crear componente visual con colision
    Malla = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Malla"));
    RootComponent = Malla;

    // Figura de esfera para distinguirla de los autos que son cubos
    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaAsset(
        TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));
    if (MallaAsset.Succeeded())
    {
        Malla->SetStaticMesh(MallaAsset.Object);
        Malla->SetRelativeScale3D(FVector(0.8f, 1.5f, 0.6f));
    }

    // Activar colision para detectar choques con el jugador
    Malla->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    Malla->SetCollisionProfileName(TEXT("BlockAll"));
    Malla->OnComponentHit.AddDynamic(this, &AMotos_Padre::OnHit);

    // Valores base
    Vida = 100.f;
    Velocidad = 300.f;
    Danio = 15.f;
}

void AMotos_Padre::BeginPlay()
{
    Super::BeginPlay();
    Jugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);
}

void AMotos_Padre::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    // POLIMORFISMO: llama al metodo virtual que cada hija sobreescribe
    Mover(DeltaTime);
}

// Movimiento base con desvio suave para no ir todas en linea recta
void AMotos_Padre::Mover(float DeltaTime)
{
    if (!Jugador) return;

    FVector Direccion = Jugador->GetActorLocation() - GetActorLocation();
    Direccion.Z = 0.f;
    Direccion.Normalize();

    // Desvio suave para que no vayan todas en la misma linea
    FVector Lateral = FVector(-Direccion.Y, Direccion.X, 0.f);
    float   Desvio = FMath::Sin(GetGameTimeSinceCreation() * 1.5f) * 80.f * DeltaTime;

    SetActorLocation(
        GetActorLocation()
        + Direccion * Velocidad * DeltaTime
        + Lateral * Desvio,
        true);
}

// Se dispara cuando la moto choca con el jugador
void AMotos_Padre::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor,
    UPrimitiveComponent* OtherComp, FVector NormalImpulse,
    const FHitResult& Hit)
{
    if (OtherActor && OtherActor == Jugador)
    {
        UE_LOG(LogTemp, Warning, TEXT("La moto golpeo al jugador"));

        // Aqui luego podras quitar vida al tanque
    }
}