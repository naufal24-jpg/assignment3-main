#include <cmath>
#include "point2d.hpp"

Point2D::Point2D() : _x(0), _y(0) {}

Point2D::Point2D(float x, float y) : _x(x), _y(y) {}

float Point2D::GetX() const { return _x; }
float Point2D::GetY() const { return _y; }

void Point2D::SetX(float x) { _x = x; }
void Point2D::SetY(float y) { _y = y; }

float Point2D::distance(const Point2D& other) const {
    return sqrt(pow(other.GetX() - _x, 2) + pow(other.GetY() - _y, 2));
}