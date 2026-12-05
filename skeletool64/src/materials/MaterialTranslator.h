#ifndef __MATERIAL_MATERIALTRANSLATOR_H__
#define __MATERIAL_MATERIALTRANSLATOR_H__

#include "DisplayListSettings.h"
#include "Material.h"
#include "TextureCache.h"

#include <assimp/scene.h>

void fillMissingMaterials(TextureCache& cache, const aiScene* fromScene, DisplayListSettings& settings);

#endif