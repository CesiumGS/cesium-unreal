// Copyright 2020-2026 CesiumGS, Inc. and Contributors

#include "SceneInterfaceWrapper.h"
#include "Materials/MaterialRelevance.h"

FSceneInterfaceWrapper::FSceneInterfaceWrapper(
    FSceneInterface* InSceneInterface)
    : ShaderPlatform(InSceneInterface->GetShaderPlatform()),
      RHIFeatureLevelType(InSceneInterface->GetFeatureLevel()) {}

FMaterialRelevance FSceneInterfaceWrapper::GetMaterialRelevance(
    UMeshComponent* InMeshComponent) const {
  return InMeshComponent->GetMaterialRelevance(this->ShaderPlatform);
}
