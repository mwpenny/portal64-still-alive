#ifndef _SCENE_LOADER_H_
#define _SCENE_LOADER_H_

#include <string>

#include <assimp/scene.h>

aiScene* loadScene(const std::string& filename, bool shouldSimplify, int vertexCacheSize, unsigned int additionalPFlags);

#endif