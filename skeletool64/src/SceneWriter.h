#ifndef _SCENE_WRITER_H_
#define _SCENE_WRITER_H_

#include "CFileDefinition.h"
#include "DisplayListSettings.h"
#include "materials/Material.h"

#include <map>
#include <sstream>
#include <string>

#include <assimp/mesh.h>
#include <assimp/scene.h>

void generateMeshFromScene(const aiScene* scene, CFileDefinition& fileDefinition, DisplayListSettings& settings);
void generateMeshFromSceneToFile(const aiScene* scene, std::string filename, DisplayListSettings& settings);

#endif