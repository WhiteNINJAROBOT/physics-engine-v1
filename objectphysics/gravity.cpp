#include <SFML/Graphics.hpp>
#include "gravity.h"
#include "objectcreation/objects.h"

auto apply_gravity(float g, float dt)
{
    if (Objects::circles.size() > 0)
    {
        for (int i = 0; i < Objects::circles.size(); i++)
        {
            Objects::circle c = Objects::circles.at(i);
            if (c.hasGravity == true)
            {
                c.velocity.y += g * dt;
                c.circle.move({c.velocity.x * dt, c.velocity.y * dt});
            }
        }
    }
    if (Objects::rectangles.size() > 0)
    {
        for (int i = 0; i < Objects::rectangles.size(); i++)
        {
            Objects::rectangle r = Objects::rectangles.at(i);
            if (r.hasGravity == true)
            {
                r.velocity.y += g * dt;
                r.rectangle.move({r.velocity.x * dt, r.velocity.y * dt});
            }
        }
    }
    if (Objects::rectangles.size() > 0)
    {
        for (int i = 0; i < Objects::polygons.size(); i++)
        {
            Objects::polygonReg r = Objects::polygons.at(i);
            if (r.hasGravity == true)
            {
                r.velocity.y += g * dt;
                r.polygon.move({r.velocity.x * dt, r.velocity.y * dt});
            }
        }
    }
    if (Objects::convexes.size() > 0)
    {
        for (int i = 0; i < Objects::convexes.size(); i++)
        {
            Objects::convex x = Objects::convexes.at(i);
            if (x.hasGravity == true)
            {
                x.velocity.y += g * dt;
                x.convex.move({x.velocity.x * dt, x.velocity.y * dt});
            }
        }
    }

}