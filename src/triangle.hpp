#ifndef TRIANGLE_HPP
#define TRIANGLE_HPP

#include "point2d.hpp"
#include <string>

class Triangle {
private:
    Point2D A, B, C;

public:
    Triangle(Point2D a, Point2D b, Point2D c);

    float sideAB() const;
    float sideBC() const;
    float sideCA() const;

    std::string getType() const;
};

#endif