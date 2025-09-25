#include "GravityObject.h"

GravityObject::GravityObject()
{
    PrimaryActorTick.bCanEverTick = false; // gravity objects themselves don't need to tick
    GravityStrength = 500.f; // default pull strength
}

FVector GravityObject::GetGravityCenter() const
{
    return GetActorLocation(); // center of the object
}
