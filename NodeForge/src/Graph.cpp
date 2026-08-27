#include "../include/Graph.h"

void Graph::addNode(std::unique_ptr<Node> node)
{
	nodes.push_back(std::move(node));
}
void Graph::addConnection(const Connection& connection)
{
	connections.push_back(connection);
}
const std::vector<std::unique_ptr<Node>>& Graph::getNodes() const
{
	return nodes;
}
const std::vector<Connection>& Graph::getConnections() const
{
	return connections;
}