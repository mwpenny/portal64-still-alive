#ifndef _DEFINITION_H_
#define _DEFINITION_H_

#include <memory>
#include <string>

class Definition {
public:
    virtual ~Definition() = default;
    virtual const std::string& Name() const = 0;

    bool operator<(const Definition& other) const;
};

typedef std::shared_ptr<Definition> DefinitionPointer;

struct DefinitionPointerCompare {
    bool operator()(const DefinitionPointer& a, const DefinitionPointer& b) const;
};

#endif
