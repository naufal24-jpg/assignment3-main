#include "triangle.hpp"
#include <cmath>
#include <algorithm>

#define EPS 1e-6

Triangle::Triangle(Point2D a, Point2D b, Point2D c) : A(a), B(b), C(c) {}

float Triangle::sideAB() const { return A.distance(B); }
float Triangle::sideBC() const { return B.distance(C); }
float Triangle::sideCA() const { return C.distance(A); }

std::string Triangle::getType() const {
    float a = sideAB();
    float b = sideBC();
    float c = sideCA();

    float sides[3] = {a, b, c};
    std::sort(sides, sides + 3);

    bool samaSisi = fabs(sides[0] - sides[1]) < EPS && fabs(sides[1] - sides[2]) < EPS;
    bool samaKaki = fabs(sides[0] - sides[1]) < EPS || fabs(sides[1] - sides[2]) < EPS;
    bool siku = fabs(pow(sides[0],2) + pow(sides[1],2) - pow(sides[2],2)) < EPS;

    if (samaSisi) return "Segitiga Sama Sisi";
    if (samaKaki) return "Segitiga Sama Kaki";
    if (siku) return "Segitiga Siku-Siku";
    return "Segitiga Sembarang";
}