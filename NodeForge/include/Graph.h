#pragma once
#include "models/Interfaces/Node.h"
#include "NodeFactory.h"
#include <vector>
#include <memory>

class Graph
{
public:
	Graph() = default;
	Node& addNode(node_factory::NodeType type);
	void addConnection(const Connection& connection);
	const std::vector<std::unique_ptr<Node>>& getNodes() const { return nodes; };
	const std::vector<Connection>& getConnections() const { return connections; };

private:
    std::vector<std::unique_ptr<Node>> nodes;
    std::vector<Connection> connections;
};