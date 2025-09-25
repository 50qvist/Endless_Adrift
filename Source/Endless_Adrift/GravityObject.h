#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GravityObject.h"

class ENDLESS_ADRIFT_API GravityObject : public AActor
{

public:
    GravityObject();

    // Base gravity pull strength
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Gravity")
        float GravityStrength;

    // Returns the center of gravity (can just be actor location)
    FVector GetGravityCenter() const;
};
