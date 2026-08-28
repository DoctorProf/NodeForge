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

node_factory::NodeType node_factory::getTypeToIndex(int index)
{
    switch (index)
    {
    case 0:
        return NodeType::SOURCE;

    case 1:
        return NodeType::NOT;

    case 2:
        return NodeType::AND;

    case 3:
        return NodeType::OR;

    case 4:
        return NodeType::NAND;

    case 5:
        return NodeType::NOR;

    case 6:
        return NodeType::XOR;

    case 7:
        return NodeType::XNOR;
    }

    throw std::out_of_range("Invalid node type index");
}

std::string node_factory::getNodeTypeName(NodeType type)
{
    switch (type)
    {
    case NodeType::SOURCE:
        return "SOURCE";

    case NodeType::NOT:
        return "NOT";

    case NodeType::AND:
        return "AND";

    case NodeType::OR:
        return "OR";

    case NodeType::NAND:
        return "NAND";

    case NodeType::NOR:
        return "NOR";

    case NodeType::XOR:
        return "XOR";

    case NodeType::XNOR:
        return "XNOR";
    }

    return "UNKNOWN";
}