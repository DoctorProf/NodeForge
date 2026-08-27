#include "../include/NodeFactory.h"

std::unique_ptr<Node> node_factory::createNode(NodeType type)
{
    switch (type)
    {
    case NodeType::SOURCE:
        return std::make_unique<SourceNode>();

    case NodeType::NOT:
        return std::make_unique<NotNode>();

    case NodeType::AND:
        return std::make_unique<AndNode>();

    case NodeType::OR:
        return std::make_unique<OrNode>();

    case NodeType::NAND:
        return std::make_unique<NandNode>();

    case NodeType::NOR:
        return std::make_unique<NorNode>();

    case NodeType::XOR:
        return std::make_unique<XorNode>();

    case NodeType::XNOR:
        return std::make_unique<XnorNode>();

    default:
        throw std::invalid_argument(
            "Invalid node type"
        );
    }
}