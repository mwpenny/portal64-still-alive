###############
## Tool code ##
###############

add_library(core INTERFACE)

target_include_directories(core INTERFACE
    "${CMAKE_CURRENT_SOURCE_DIR}"
)

target_sources(core INTERFACE
    BoneHierarchy.cpp
    CFileDefinition.cpp
    CommandLineParser.cpp
    DisplayList.cpp
    DisplayListGenerator.cpp
    DisplayListSettings.cpp
    ErrorResult.cpp
    ExtendedMesh.cpp
    FileUtils.cpp
    MathUtil.cpp
    MeshWriter.cpp
    RCPState.cpp
    RenderChunk.cpp
    RenderChunkOrder.cpp
    SceneLoader.cpp
    SceneModification.cpp
    SceneWriter.cpp
    StringUtls.cpp
    ZSorter.cpp
    definition_generator/AnimationGenerator.cpp
    definition_generator/CollisionGenerator.cpp
    definition_generator/CollisionQuad.cpp
    definition_generator/DefinitionGenerator.cpp
    definition_generator/MaterialGenerator.cpp
    definition_generator/MeshDefinitionGenerator.cpp
    definitions/DataChunk.cpp
    definitions/Definition.cpp
    definitions/FileDefinition.cpp
    lua_generator/LuaBasicTypes.cpp
    lua_generator/LuaDefinitionWriter.cpp
    lua_generator/LuaDisplayListSettings.cpp
    lua_generator/LuaGenerator.cpp
    lua_generator/LuaGeometry.cpp
    lua_generator/LuaMesh.cpp
    lua_generator/LuaNodeGroups.cpp
    lua_generator/LuaScene.cpp
    lua_generator/LuaTransform.cpp
    lua_generator/LuaUtils.cpp
    lua_generator/LuaYaml.cpp
    main.cpp
    materials/CImgu8.cpp
    materials/CombineMode.cpp
    materials/Material.cpp
    materials/MaterialEnums.cpp
    materials/MaterialParser.cpp
    materials/MaterialState.cpp
    materials/MaterialTranslator.cpp
    materials/RenderMode.cpp
    materials/TextureCache.cpp
    materials/TextureDefinition.cpp
    materials/TextureFormats.cpp
    math/LeastSquares.cpp
    math/MES.cpp
    math/Vector4.cpp
)
