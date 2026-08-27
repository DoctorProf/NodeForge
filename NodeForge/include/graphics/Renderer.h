#pragma once
#include "Gate.h"
#include <iostream>

class Renderer
{
public:
	Renderer() = default;
	Renderer(int height, int width, sf::RenderWindow& win);

	void updateWindow(int index);
private:
	sf::RenderWindow& window;
	int m_height;
	int m_width;
	sf::Font font;

	void drawToolBox(int index);
};