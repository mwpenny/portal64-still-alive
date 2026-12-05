#ifndef __LUA_GENERATOR_H__
#define __LUA_GENERATOR_H__

#include "CFileDefinition.h"
#include "definition_generator/DefinitionGenerator.h"
#include "DisplayListSettings.h"

#include <assimp/scene.h>
#include <lua.hpp>

bool checkLuaError(lua_State *L, int errCode, const char* filename);

void generateFromLuaScript(
    const std::string& levelFilename,
    const std::string& filename,
    const aiScene* scene,
    CFileDefinition& fileDefinition,
    NodeGroups& nodeGroups,
    const DisplayListSettings& settings
);

#endif