#include <iostream>
#include <vector>

#include "point2d.hpp"
#include "triangle.hpp"

using namespace std;

int main() {
    vector<Triangle> triangles;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        float x1, y1, z1;
        float x2, y2, z2;
        float x3, y3, z3;

        cin >> x1 >> y1 >> z1;
        cin >> x2 >> y2 >> z2;
        cin >> x3 >> y3 >> z3;

        Point2D A(x1, y1);
        Point2D B(x2, y2);
        Point2D C(x3, y3);

        triangles.push_back(Triangle(A, B, C));
    }

    for (int i = 0; i < triangles.size(); i++) {
        cout << triangles[i].getType() << endl;
    }

    return 0;
}