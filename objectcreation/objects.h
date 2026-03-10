#ifndef OBJECTS_H

#define OBJECTS_H

#include <SFML/Graphics.hpp>
#include <vector>

class Objects 
{
    public:
        struct circle
        {
            sf::CircleShape circle;
            float radius;
            sf::Vector2f velocity; 
            bool hasGravity;
        };

        struct rectangle
        {
            sf::RectangleShape rectangle;
            sf::Vector2f size;
            sf::Vector2f velocity;
            bool hasGravity;
        };

        struct polygonReg
        {
            sf::CircleShape polygon;
            float radius;
            int points;
            sf::Vector2f velocity;
            bool hasGravity;
        };

        struct convex
        {
            sf::ConvexShape convex;
            std::vector<sf::Vector2f> points;
            sf::Vector2f velocity;
            bool hasGravity;
        };

        static std::vector<Objects::circle> circles;
        static std::vector<Objects::rectangle> rectangles;
        static std::vector<Objects::polygonReg> polygons;
        static std::vector<Objects::convex> convexes;

        circle createCircle(float radius, sf::Vector2f position,sf::Vector2f velocity, bool hasGravity);
        rectangle createRect(sf::Vector2f size, sf::Vector2f position,sf::Vector2f velocity, bool hasGravity);
        polygonReg createRPoly(float radius, int points, sf::Vector2f position,sf::Vector2f velocity, bool hasGravity);
        convex createConvex(std::vector<sf::Vector2f> points, sf::Vector2f velocity, bool hasGravity);

        void draw_objects(sf::RenderWindow window);

};

#endif