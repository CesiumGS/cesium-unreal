#include "SceneInterfaceWrapper.h"
#include "CesiumCommon.h"
#include "Materials/MaterialRelevance.h"

FSceneInterfaceWrapper::FSceneInterfaceWrapper(
    FSceneInterface* InSceneInterface) {
  this->ShaderPlatform = InSceneInterface->GetShaderPlatform();
}

FMaterialRelevance FSceneInterfaceWrapper::GetMaterialRelevance(
    UMeshComponent* InMeshComponent) const {
  return InMeshComponent->GetMaterialRelevance(this->ShaderPlatform);
}
