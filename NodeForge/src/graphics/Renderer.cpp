#include "../../include/graphics/Renderer.h"

//public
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

void Renderer::updateWindow(int index, int select_id) 
{
	drawToolBox(index);
	drawGates(select_id);
}

void Renderer::addGate(int id, node_factory::NodeType type, sf::Vector2f position, float height, float width, Node* node)
{
	gates.emplace_back(id, type, position, height, width, node);
}
void Renderer::removeGate(int id)
{
	auto it = std::remove_if(gates.begin(), gates.end(),
		[id](const Gate& gate) { return gate.getId() == id; });
    gates.erase(it, gates.end());
}
Gate* Renderer::findGate(sf::Vector2f position)
{
    for (auto& gate : gates)
    {
        sf::Vector2f gate_position =
            gate.getPosition();

        float half_width =
            gate.getWidth() / 2.0f;

        float half_height =
            gate.getHeight() / 2.0f;

        if (position.x >= gate_position.x - half_width &&
            position.x <= gate_position.x + half_width &&
            position.y >= gate_position.y - half_height &&
            position.y <= gate_position.y + half_height)
        {
            return &gate;
        }
    }

    return nullptr;
}
Gate* Renderer::findGate(int id)
{
    for (auto& gate : gates)
    {
        if (gate.getId() == id)
        {
            return &gate;
        }
    }

    return nullptr;
}
//private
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
void Renderer::drawGates(int select_id)
{
    constexpr float width_gate = 80.0f;
    constexpr float height_gate = 50.0f;

    for (auto& gate : gates)
    {
        sf::RectangleShape shape({
            width_gate,
            height_gate
            });

        shape.setFillColor(
            sf::Color(50, 50, 50)
        );

        if (gate.getId() == select_id) 
        {
            shape.setOutlineColor(
                sf::Color::Green
            );
        } 
        else {
            shape.setOutlineColor(
                sf::Color::White
            );
        }
        

        shape.setOutlineThickness(1.0f);

        shape.setOrigin({
            width_gate / 2.0f,
            height_gate / 2.0f
            });

        shape.setPosition(
            gate.getPosition()
        );

        window.draw(shape);

        sf::Text text(font);

        text.setCharacterSize(16);

        text.setString(
            node_factory::getNodeTypeName(
                gate.getType()
            )
        );

        sf::FloatRect bounds =
            text.getLocalBounds();

        text.setOrigin({
            bounds.position.x +
                bounds.size.x / 2.0f,

            bounds.position.y +
                bounds.size.y / 2.0f
            });

        text.setPosition(
            gate.getPosition()
        );

        window.draw(text);
    }
}

