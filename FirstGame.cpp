#include <SFML/Graphics.hpp>

int main()
{
    sf::RenderWindow window(sf::VideoMode({ 800, 600 }), "My First 2D App");
    window.setFramerateLimit(60);

    sf::CircleShape circle(50.f);
    circle.setFillColor(sf::Color::Green);
    circle.setPosition({ 375.f, 275.f });

    float speed = 5.f;

    while (window.isOpen())
    {
        while (auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // Move circle with arrow keys
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
            circle.move({ -speed, 0.f });
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
            circle.move({ speed, 0.f });
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up))
            circle.move({ 0.f, -speed });
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down))
            circle.move({ 0.f, speed });

        window.clear(sf::Color::Black);
        window.draw(circle);
        window.display();
    }

    return 0;
}