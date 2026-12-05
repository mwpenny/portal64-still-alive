#ifndef __LUA_DEFINITION_WRITER_H__
#define __LUA_DEFINITION_WRITER_H__

#include "CFileDefinition.h"

#include <lua.hpp>

bool dumpDefinitions(lua_State* L, CFileDefinition& fileDef, const char* filename);

void populateLuaDefinitionWrite(lua_State* L, CFileDefinition& fileDef);

#endif