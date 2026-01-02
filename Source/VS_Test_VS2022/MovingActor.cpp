// This includes the header file for this class.
// Without this, the compiler does not know what AMovingActor is.
#include "MovingActor.h"

// This include gives us access to UStaticMeshComponent,
// which is the component that actually renders a mesh.
#include "Components/StaticMeshComponent.h"

/*
 * Constructor
 * This runs ONCE when the actor is created (editor or runtime).
 * Use this ONLY to set up components and default values.
 */
AMovingActor::AMovingActor()
{
    // Tells Unreal that this actor should receive Tick() every frame.
    // If this is false, Tick() will NEVER be called.
    PrimaryActorTick.bCanEverTick = true;

    // Create a new Static Mesh Component.
    // "Mesh" is the C++ variable name.
    // TEXT("Mesh") is the internal Unreal object name.
    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    // Set the mesh as the RootComponent.
    // RootComponent defines the actor’s transform (location/rotation/scale).
    // If you don’t set a root, movement & attachments behave badly.
    RootComponent = Mesh;

    // Initialize our timer variable.
    // This tracks how long the actor has been running.
    RunningTime = 0.f;
}

/*
 * BeginPlay
 * This runs ONCE when the game actually starts (when you press Play).
 * The world exists here. Other actors exist here.
 */
void AMovingActor::BeginPlay()
{
    // Always call the parent version first.
    // Unreal uses this internally for setup.
    Super::BeginPlay();

    // Store the starting location of the actor.
    // We’ll use this as a reference point so movement is relative,
    // not drifting away forever.
    StartLocation = GetActorLocation();
}

/*
 * Tick
 * This runs EVERY FRAME while the game is running.
 * DeltaTime = time (in seconds) since the last frame.
 */
void AMovingActor::Tick(float DeltaTime)
{
    // Accumulate time.
    // This increases smoothly as the game runs.
    Super::Tick(DeltaTime);

    // Calculate vertical offset using a sine wave.
    // - FMath::Sin gives smooth oscillation (-1 to 1)
    // - RunningTime * 2.f controls speed
    // - 50.f controls height (amplitude)
    RunningTime += DeltaTime;

    // Create a new location based on the starting point.
    float OffsetZ = FMath::Sin(RunningTime * 2.f) * 50.f;
    // Apply the new location to the actor.
    // This moves the entire actor in the world.
    SetActorLocation(StartLocation + FVector(0, 0, OffsetZ));
}
