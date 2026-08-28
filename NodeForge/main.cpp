#include "include/graphics/Renderer.h"
#include "include/Utils.h"
#include "include/RandomGenerator.h"
#include "include/Graph.h"

void calcIndex(int& index, int direction, int max)
{
    index += direction;

    if (index >= max)
    {
        index = 0;
    }

    if (index < 0)
    {
        index = max - 1;
    }
}

int main()
{
    float height =
        utils::writeData("height", 720.0f);

    float width =
        utils::writeData("width", 1280.0f);

    constexpr int tick = 60;
    constexpr float tick_rate = 1.0f / tick;

    sf::Clock clock;
    float accumulator = 0.0f;

    sf::RenderWindow window(
        sf::VideoMode({
            static_cast<unsigned int>(width),
            static_cast<unsigned int>(height)
            }),
        "NodeForge"
    );

    window.setVerticalSyncEnabled(true);

    Renderer renderer(
        height,
        width,
        window
    );

    Graph graph;

    int index = 0;
    bool select = false;
    int select_id = -1;

    while (window.isOpen())
    {
        while (const auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
                continue;
            }

            const auto* key_event =
                event->getIf<sf::Event::KeyPressed>();

            if (key_event)
            {
                if (key_event->code ==
                    sf::Keyboard::Key::Left)
                {
                    calcIndex(index, -1, 8);
                }
                else if (key_event->code ==
                    sf::Keyboard::Key::Right)
                {
                    calcIndex(index, 1, 8);
                }
                else if (key_event->code ==
                    sf::Keyboard::Key::C)
                {
                    renderer.clearGates();
                }

                continue;
            }

            const auto* mouse_pressed =
                event->getIf<
                sf::Event::MouseButtonPressed>();

            if (mouse_pressed)
            {
                if (mouse_pressed->button ==
                    sf::Mouse::Button::Left)
                {
                    node_factory::NodeType type =
                        node_factory::getTypeToIndex(index);

                    Node& node =
                        graph.addNode(type);

                    renderer.addGate(
                        RandomGenerator::get(
                            0,
                            10000
                        ),
                        type,
                        sf::Vector2f(
                            mouse_pressed->position
                        ),
                        50.0f,
                        80.0f,
                        &node
                    );
                }
                else if (mouse_pressed->button ==
                    sf::Mouse::Button::Right)
                {
                    Gate* gate =
                        renderer.findGate(
                            sf::Vector2f(
                                mouse_pressed->position
                            )
                        );

                    if (gate)
                    {
                        select = true;
                        select_id = gate->getId();
                    }
                }

                continue;
            }

            const auto* mouse_released =
                event->getIf<
                sf::Event::MouseButtonReleased>();

            if (mouse_released)
            {
                if (mouse_released->button ==
                    sf::Mouse::Button::Right)
                {
                    select = false;
                    select_id = -1;
                }

                continue;
            }
        }

        if (select)
        {
            Gate* gate =
                renderer.findGate(select_id);

            if (gate)
            {
                sf::Vector2i mouse_pos =
                    sf::Mouse::getPosition(window);

                gate->setPosition(
                    sf::Vector2f(mouse_pos)
                );
            }
        }

        accumulator +=
            clock.restart().asSeconds();

        while (accumulator >= tick_rate)
        {
            accumulator -= tick_rate;
        }

        window.clear(
            sf::Color::Black
        );

        renderer.updateWindow(
            index,
            select_id
        );

        window.display();
    }

    return 0;
}