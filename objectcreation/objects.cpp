#include "objects.h"

Objects::circle createCircle (float radius, sf::Vector2f position,sf::Vector2f velocity, bool hasGravity)
{
    Objects::circle c;
    c.radius = radius;
    c.velocity = velocity;
    c.hasGravity = hasGravity;
    c.circle.setRadius(radius);
    c.circle.setPosition(position);
    Objects::circles.push_back(c);
    return c;
}

Objects::rectangle createRect (sf::Vector2f size, sf::Vector2f position,sf::Vector2f velocity, bool hasGravity)
{
    Objects::rectangle r;
    r.size = size;
    r.velocity = velocity;
    r.hasGravity = hasGravity;
    r.rectangle.setPosition(position);
    Objects::rectangles.push_back(r);
    return r;
}

Objects::polygonReg createRPoly(float radius, int points, sf::Vector2f position,sf::Vector2f velocity, bool hasGravity)
{
    Objects::polygonReg p;
    p.radius = radius;
    p.points = points;
    p.velocity = velocity;
    p.hasGravity = hasGravity;
    p.polygon.setRadius(radius);
    p.polygon.setPointCount(points);
    p.polygon.setPosition(position);
    Objects::polygons.push_back(p);
    return p;
}

Objects::convex createConvex(std::vector<sf::Vector2f> points, sf::Vector2f velocity, bool hasGravity)
{
    Objects::convex x;
    x.points = points;
    for (int i = 0; i < points.size(); i++)
    {
        x.convex.setPoint(i, points.at(i));
    }
    x.velocity = velocity;
    x.hasGravity = hasGravity;
    Objects::convexes.push_back(x);
    return x;
}

void Objects::draw_objects(sf::RenderWindow window) 
{
    if (Objects::circles.size() > 0)
    {
        for (int i = 0; i < circles.size(); i++)
        {
            window.draw(circles.at(i).circle);
        }
    }
    if (Objects::rectangles.size() > 0)
    {
        for (int i = 0; i < rectangles.size(); i++)
        {
            window.draw(rectangles.at(i).rectangle);
        }
    }
    if (Objects::polygons.size() > 0)
    {
        for (int i = 0; i < polygons.size(); i++)
        {
            window.draw(polygons.at(i).polygon);
        }
    }
    if (Objects::convexes.size() > 0)
    {
        for (int i = 0; i < convexes.size(); i++)
        {
            window.draw(convexes.at(i).convex);
        }
    }
}