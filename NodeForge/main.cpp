#include "include/graphics/Renderer.h"
#include "include/Utils.h"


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

    int index = 0;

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

            if (!key_event)
                continue;

            if (key_event->code == sf::Keyboard::Key::Left)
            {
                calcIndex(index, -1, 8);
            }
            else if (key_event->code == sf::Keyboard::Key::Right)
            {
                calcIndex(index, 1, 8);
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

        renderer.updateWindow(index);

        window.display();
    }

    return 0;
}