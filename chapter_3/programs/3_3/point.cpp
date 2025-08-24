#include <stdlib.h>
#include <math.h>
#include "point.h"

float distance(point p1, point p2) {
    float dx = p2.x - p1.x, dy = p2.y - p1.y;
    return sqrt(dx*dx + dy*dy);
}

void polar(point p1, float &r, float &theta) {
    r = sqrt(p1.x * p1.x + p1.y * p1.y);
    theta = atan2(p1.y, p1.x);
}