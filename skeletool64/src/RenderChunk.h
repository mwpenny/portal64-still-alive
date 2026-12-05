#ifndef _RENDER_CHUNK_H_
#define _RENDER_CHUNK_H_

#include "BoneHierarchy.h"
#include "ExtendedMesh.h"
#include "materials/Material.h"

#include <map>
#include <memory>
#include <vector>

#include <assimp/scene.h>

class RenderChunk {
public:
    RenderChunk();
    RenderChunk(std::pair<Bone*, Bone*> bonePair, std::shared_ptr<ExtendedMesh> mesh, aiNode* meshRoot, Material* material);
    RenderChunk(std::pair<Bone*, Bone*> bonePair, int attachedDLIndex, Material* material);
    // if bones are the same, chunk cooresponds to a single bone
    // the bones can be null
    std::pair<Bone*, Bone*> mBonePair;
    std::shared_ptr<ExtendedMesh> mMesh;
    aiNode* mMeshRoot;
    int mAttachedDLIndex;
    Material* mMaterial;

    VertexType GetVertexType();
    int GetTextureWidth();
    int GetTextureHeight();

    const std::vector<aiFace*>& GetFaces();
private:
};

void extractChunks(const aiScene* scene, std::vector<std::shared_ptr<ExtendedMesh>>& meshes, std::vector<RenderChunk>& result, std::map<std::string, std::shared_ptr<Material>>& mMaterials, const std::string& forceMaterial);

void orderChunks(std::vector<RenderChunk>& result);

#endif