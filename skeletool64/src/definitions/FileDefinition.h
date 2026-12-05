#ifndef __FILE_DEFINITION_H__
#define __FILE_DEFINITION_H__

#include "DataChunk.h"
#include "Definition.h"

#include <ostream>
#include <set>
#include <string>

class FileDefinition : public Definition {
public:
    FileDefinition(const std::string& type, const std::string& name, bool isArray, std::string location);
    FileDefinition(const std::string& type, const std::string& name, bool isArray, std::string location, const void* forResource);

    virtual ~FileDefinition();

    virtual void Generate(std::ostream& output) = 0;
    void GenerateDeclaration(std::ostream& output);

    std::string GetLocation();

    void AddTypeHeader(const std::string& typeHeader);

    const std::set<std::string>& GetTypeHeaders();

    const void* ForResource() const;
    const std::string& Name() const override;
protected:
    std::string mType;
    std::string mName;
    bool mIsArray;
    std::string mLocation;
    const void* mForResource;

    std::set<std::string> mTypeHeaders;
};

class DataFileDefinition : public FileDefinition {
public:
    DataFileDefinition(const std::string& type, const std::string& name, bool isArray, std::string location, std::unique_ptr<DataChunk> data);
    DataFileDefinition(const std::string& type, const std::string& name, bool isArray, std::string location, std::unique_ptr<DataChunk> data, const void* forResource);

    virtual void Generate(std::ostream& output);
private:
    std::unique_ptr<DataChunk> mData;
};

class RawFileDefinition : public FileDefinition {
public:
    RawFileDefinition(const std::string& type, const std::string& name, bool isArray, std::string location, const std::string& content);

    virtual void Generate(std::ostream& output);
private:
    std::string mContent;
};

#endif