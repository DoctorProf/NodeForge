#pragma once
#include "../NodeFactory.h"
#include <SFML/Graphics.hpp>

class Gate {
public:
	Gate(int id, node_factory::NodeType type, sf::Vector2f position, float height, float width, Node* node);

	int getId() const { return id; }
	void setPosition(sf::Vector2f position) { this->position = position;}
	node_factory::NodeType getType() const { return type; }
	sf::Vector2f getPosition() const { return position; }
	Node* getNode() { return node; }
	const Node* getNode() const { return node; }

	float getHeight() { return height; }
	float getWidth() { return width; }

private:
	int id;
	node_factory::NodeType type;
	sf::Vector2f position;
	float height;
	float width;
	Node* node;
};