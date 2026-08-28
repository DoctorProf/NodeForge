#pragma once

#include <memory>
#include <stdexcept>

#include "models/Interfaces/Node.h"
#include "models/SourceNode.h"
#include "models/NotNode.h"
#include "models/AndNode.h"
#include "models/OrNode.h"
#include "models/NandNode.h"
#include "models/NorNode.h"
#include "models/XorNode.h"
#include "models/XnorNode.h"


namespace node_factory
{
    enum class NodeType
    {
        SOURCE,
        NOT,
        AND,
        OR,
        NAND,
        NOR,
        XOR,
        XNOR
    };

    std::unique_ptr<Node> createNode(NodeType type);

    NodeType getTypeToIndex(int index);

    std::string getNodeTypeName(NodeType type);
}