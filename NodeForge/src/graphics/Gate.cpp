#include "../../include/graphics/Gate.h"


Gate::Gate(int id, node_factory::NodeType type, sf::Vector2f position) : id(id), type(type), position(position) {
	node = node_factory::createNode(type);
}

int Gate::getId() const {
	return id;
}	
void Gate::setPosition(sf::Vector2f position) {
	this->position = position;
}

sf::Vector2f Gate::getPosition() const {
	return position;
}

std::unique_ptr<Node>& Gate::getNode() {
	return node;
}