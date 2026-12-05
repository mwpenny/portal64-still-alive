#ifndef _MATERIAL_H_
#define _MATERIAL_H_

#include <string>
#include <vector>
#include <memory>
#include <map>
#include <ostream>

#include "CFileDefinition.h"
#include "definitions/DataChunk.h"
#include "DisplayList.h"
#include "ExtendedMesh.h"
#include "MaterialEnums.h"
#include "MaterialState.h"
#include "TextureDefinition.h"

enum class NormalSource {
    Normal,
    Tangent,
    MinusTangent,
    Bitangent,
    MinusCotangent,
};

class Material {
public:
    Material(const std::string& name);
    std::string mName;
    MaterialState mState;
    std::map<std::string, std::string> mProperties;
    NormalSource mNormalSource;
    bool mExcludeFromOutput;
    int mSortOrder;
    PixelRGBAu8 mDefaultVertexColor;

    void Write(CFileDefinition& fileDef, const MaterialState& from, StructureDataChunk& output, bool targetCIBuffer);

    static int TextureWidth(Material* material);
    static int TextureHeight(Material* material);

    static VertexType GetVertexType(Material* material);
};

#endif