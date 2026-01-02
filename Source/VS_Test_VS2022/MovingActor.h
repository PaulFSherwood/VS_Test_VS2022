#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor.generated.h"

UCLASS()
class VS_TEST_VS2022_API AMovingActor : public AActor
{
    GENERATED_BODY()

public:
    AMovingActor();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

private:
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;

    FVector StartLocation;
    float RunningTime;
};
