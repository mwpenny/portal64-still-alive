#include "Definition.h"

bool Definition::operator<(const Definition& other) {
    return Name() < other.Name();
}

bool DefinitionPointerCompare::operator()(const DefinitionPointer& a, const DefinitionPointer& b) const {
    return *a < *b;
}
