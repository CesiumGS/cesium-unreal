// Copyright 2020-2026 CesiumGS, Inc. and Contributors

#pragma once

#include "CesiumCommon.h"
#include "Components/MeshComponent.h"
#include "LevelInstance/LevelInstanceActor.h"
#include "RHIFeatureLevel.h"
#include "RHIShaderPlatform.h"
#include "SceneInterface.h"

/**
 * @brief Wrapper around FSceneInterface to handle breaking changes between
 * Unreal Engine versions.
 */
struct FSceneInterfaceWrapper {
  FSceneInterfaceWrapper(FSceneInterface* SceneInterface);

  FMaterialRelevance
  GetMaterialRelevance(UMeshComponent* InMeshComponent) const;

  ERHIFeatureLevel::Type RHIFeatureLevelType;

private:
  EShaderPlatform ShaderPlatform;
};
