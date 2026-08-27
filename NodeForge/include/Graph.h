#pragma once
#include "models/Interfaces/Node.h"
#include <vector>
#include <memory>

class Graph
{
public:
	Graph() = default;
	void addNode(std::unique_ptr<Node> node);
	void addConnection(const Connection& connection);
	const std::vector<std::unique_ptr<Node>>& getNodes() const;
	const std::vector<Connection>& getConnections() const;

private:
    std::vector<std::unique_ptr<Node>> nodes;
    std::vector<Connection> connections;
};