#include "../include/Graph.h"

Node& Graph::addNode(node_factory::NodeType type)
{
    auto node = node_factory::createNode(type);

    Node& node_ref = *node;

    nodes.push_back(std::move(node));

    return node_ref;
}
void Graph::addConnection(const Connection& connection)
{
	connections.push_back(connection);
}