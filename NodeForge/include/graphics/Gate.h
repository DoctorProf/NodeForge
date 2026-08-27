#pragma once
#include "../NodeFactory.h"
#include <SFML/Graphics.hpp>

class Gate {
public:
	Gate(int id, node_factory::NodeType type, sf::Vector2f position);

	int getId() const;
	void setPosition(sf::Vector2f position);
	sf::Vector2f getPosition() const;
	std::unique_ptr<Node>& getNode();

private:
	int id;
	node_factory::NodeType type;
	sf::Vector2f position;

	std::unique_ptr<Node> node;
};