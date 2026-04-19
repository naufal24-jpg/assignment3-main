#ifndef POINT2D_HPP
#define POINT2D_HPP

class Point2D {
private:
    float _x, _y;

public:
    Point2D();
    Point2D(float x, float y);

    float GetX() const;
    float GetY() const;

    void SetX(float x);
    void SetY(float y);

    float distance(const Point2D& other) const;
};

#endif