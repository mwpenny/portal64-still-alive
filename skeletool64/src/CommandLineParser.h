#ifndef _COMMAND_LINE_PARSER_H_
#define _COMMAND_LINE_PARSER_H_

#include <assimp/mesh.h>
#include <iostream>
#include <string>
#include <string.h>
#include <vector>

enum class FileOutputType {
    Mesh,
    Materials,
    CollisionMesh,
    Script,
};

struct CommandLineArguments {
    std::string mInputFile;
    std::string mOutputFile;
    FileOutputType mOutputType;
    std::string mPrefix;
    std::vector<std::string> mMaterialFiles;
    std::vector<std::string> mScriptFiles;
    std::string mDefaultMaterial;
    std::string mForceMaterialName;
    std::string mForcePalette;
    float mFixedPointScale;
    float mModelScale;
    float mFPS;
    bool mExportAnimation;
    bool mExportGeometry;
    bool mBonesAsVertexGroups;
    bool mTargetCIBuffer;
    bool mProcessAsModel;
    aiVector3D mEulerAngles;
    aiVector3D mSortDirection;
};

bool parseCommandLineArguments(int argc, char *argv[], struct CommandLineArguments& output);

#endif