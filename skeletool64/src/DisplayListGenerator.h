#ifndef _DISPLAY_LIST_GENERATOR_H_
#define _DISPLAY_LIST_GENERATOR_H_

#include "CFileDefinition.h"
#include "DisplayList.h"
#include "RenderChunk.h"
#include "RCPState.h"

#include <assimp/mesh.h>

void generateCulling(DisplayList& output, std::string vertexBuffer, bool renableLighting);
void generateGeometry(RenderChunk& mesh, RCPState& state, std::string vertexBuffer, DisplayList& output, bool hasTri2);

#endif