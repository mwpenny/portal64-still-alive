#ifndef __LUA_NODE_GROUPS_H__
#define __LUA_NODE_GROUPS_H__

#include "definition_generator/DefinitionGenerator.h"

#include <lua.hpp>

void populateLuaNodeGroups(lua_State* L, NodeGroups& nodeGroups);

#endif