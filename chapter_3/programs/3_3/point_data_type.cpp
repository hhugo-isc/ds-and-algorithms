#include <iostream>
#include "point.h"

using namespace std;

int main(int argc, char const *argv[])
{
    point p1 = {1, 1};
    point p2 = {4, 5};
    float r, theta;
    polar(p1, r, theta);

    cout << "(" <<p1.x << ", "<< p1.y << "), " << "(" << p2.x << ", "<< p2.y << "), "  << "distance: " << distance(p1, p2) << endl;
    cout << "(" <<p1.x << ", "<< p1.y << ") -> polar: (" << r << ", " << theta << ")" << endl;

    return 0;
}
