#include "../../include/graphics/Renderer.h"

Renderer::Renderer(int height, int width, sf::RenderWindow& win) : 
	m_height(height),
	m_width(width),
	window(win)
{
	if (!font.openFromFile(
		"assets/fonts/PixelOperator-Bold.ttf"))
	{
		std::cout << "Fonts not loaded!" << std::endl;
	}
}

void Renderer::updateWindow(int index) 
{
	drawToolBox(index);
}

void Renderer::drawToolBox(int index)
{
    const std::vector<std::string> names =
    {
        "SOURCE",
        "NOT",
        "AND",
        "OR",
        "NAND",
        "NOR",
        "XOR",
        "XNOR"
    };

    constexpr float item_width = 120.0f;
    constexpr float item_height = 35.0f;
    constexpr float spacing = 5.0f;

    float start_x = 20.0f;
    float start_y =
        static_cast<float>(m_height) -
        item_height -
        20.0f;

    for (int i = 0; i < static_cast<int>(names.size()); ++i)
    {
        float x =
            start_x + i * (item_width + spacing);

        sf::RectangleShape item;

        item.setSize({
            item_width,
            item_height
            });

        item.setPosition({
            x,
            start_y
            });

        if (i == index)
        {
            item.setFillColor(
                sf::Color(80, 80, 80)
            );

            item.setOutlineColor(
                sf::Color::White
            );

            item.setOutlineThickness(
                2.0f
            );
        }
        else
        {
            item.setFillColor(
                sf::Color(35, 35, 35)
            );
        }

        window.draw(item);

        sf::Text text(font);
        text.setCharacterSize(16);
        text.setString(names[i]);

        sf::FloatRect bounds = text.getLocalBounds();

        text.setOrigin({
            bounds.position.x + bounds.size.x / 2.0f,
            bounds.position.y + bounds.size.y / 2.0f
            });

        text.setPosition({
            x + item_width / 2.0f,
            start_y + item_height / 2.0f
            });

        window.draw(text);
    }
}