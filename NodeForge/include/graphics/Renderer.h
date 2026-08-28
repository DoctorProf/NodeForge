#pragma once
#include "Gate.h"
#include <iostream>
#include <map>

class Renderer
{
public:
	Renderer() = default;
	Renderer(int height, int width, sf::RenderWindow& win);

	void updateWindow(int index, int select_id);
	void addGate(int id, node_factory::NodeType type, sf::Vector2f position, float height, float width, Node* node);
	void removeGate(int id);
	void clearGates() { gates.clear(); }
	Gate* findGate(sf::Vector2f position);
	Gate* findGate(int id);
private:
	sf::RenderWindow& window;
	int m_height;
	int m_width;
	sf::Font font;

	std::vector<Gate> gates;
	void drawToolBox(int index);
	void drawGates(int select_id);
};