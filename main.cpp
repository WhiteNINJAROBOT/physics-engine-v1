/*
    Author : Tejaswi R
    Date : 20/02/26
    Title : Learning SFML
*/

// Library
#include <SFML/Graphics.hpp>
#include <iostream>

#include "objectcreation/objects.h"
#include "objectphysics/gravity.h"


// Main program
int main()
{

    // Global Constants
    const float gravity {50.f};
    const float restitution { 0.9f};


    // Window dimensions
    unsigned int window_width { 1280 };
    unsigned int window_height { 720 };

    // Create window
    sf::RenderWindow window(sf::VideoMode({window_width, window_height}), "World, 2D");

    // Create global clock
    sf::Clock clock;

    // Create point1
    sf::CircleShape circle1(radius);
    float circle1Vy { 0.f };
    float circle1Vx { 0.f };
    // Create point2
    sf::CircleShape circle2(radius);
    float circle2Vy { 0.f };
    float circle2Vx { 0.f };

    sf::RectangleShape rect();

    // Create floor
    sf::RectangleShape floor({static_cast<float>(window_width), static_cast<float>(window_height) * (1.f/5.f)});

    // Create guide lines
    sf::RectangleShape line1({2.f, static_cast<float>(window_height)});
    sf::RectangleShape line2({static_cast<float>(window_width), 2.f});

    // Point transformations
    circle1.setFillColor(sf::Color(255,0,0));
    circle1.setPosition({(static_cast<float>(window_width)/2)-radius, (static_cast<float>(window_height)/2)-radius});

    // Floor transforms
    floor.setPosition({0, static_cast<float>(window_height) - static_cast<float>(window_height) * (1.f/5.f)});

    // Guide transforms
    line1.setFillColor(sf::Color(50, 205, 50));
    line1.setPosition({(static_cast<float>(window_width)/2)-1, 0});
    line2.setFillColor(sf::Color(50, 205, 50));
    line2.setPosition({0, (static_cast<float>(window_height)/2)-1});

    // While window is still open
    while (window.isOpen())
    {

        // Obtains delta time every iteration
        sf::Time deltatime = clock.restart();
        float dt = std::min(deltatime.asSeconds(), 0.05f);

        // Handle events
        while (auto event = window.pollEvent())
        {
            // When close button is clicked
            if (event->is<sf::Event::Closed>())
            {
                // Close window
                window.close();
            }

            // Handle resizing
            if (auto* resized = event->getIf<sf::Event::Resized>())
            {
                sf::FloatRect visibleArea({0, 0}, {(float)resized->size.x, (float)resized->size.y });
                window.setView(sf::View(visibleArea));
            }
        }

        // Fill window with color
        window.clear(sf::Color(0, 0, 0));

        // Draw Guide Lines
        window.draw(line1);
        window.draw(line2);
        
        // Draw Shapes
        window.draw(circle1);

        // Draw Floor
        window.draw(floor);

        // Floor collision detection
        if (circle1.getPosition().y + 2 *circle1.getRadius() > floor.getPosition().y)
        {
            circle1.setPosition({circle1.getPosition().x, floor.getPosition().y - 2*circle1.getRadius()});
            circle1Vy = -circle1Vy * restitution;
        }

        // Prevents the ball from leaving the screen
        // Roof
        if(circle1.getPosition().y == 0.f)
        {
            circle1.setPosition({circle1.getPosition().x, 0.f});
            circle1Vy = -circle1Vy;
        }
        // Side walls
        if (circle1.getPosition().x < 0.f)
        {
            circle1.setPosition({0.0f ,circle1.getPosition().y});
            circle1Vx = -circle1Vx;
        }
        if (circle1.getPosition().x + 2 * circle1.getRadius() > window_width)
        {
            circle1.setPosition({window_width - 2 * circle1.getRadius(), circle1.getPosition().y});
            circle1Vx = -circle1Vx;
        }

        // Apply gravity to the circle1
        circle1Vy += gravity * dt; 
        circle1.move({circle1Vx * dt, circle1Vy * dt});;

        // Display
        window.display();
    }

    return 0;
}