// Copyright 2020-2026 CesiumGS, Inc. and Contributors

#include "SceneInterfaceWrapper.h"
#include "Materials/MaterialRelevance.h"

FSceneInterfaceWrapper::FSceneInterfaceWrapper(
    FSceneInterface* InSceneInterface)
    : RHIFeatureLevelType(InSceneInterface->GetFeatureLevel()),
      ShaderPlatform(InSceneInterface->GetShaderPlatform()) {}

FMaterialRelevance FSceneInterfaceWrapper::GetMaterialRelevance(
    UMeshComponent* InMeshComponent) const {
  return InMeshComponent->GetMaterialRelevance(this->ShaderPlatform);
}
