#ifndef POINT_H
#define POINT_H

struct point
{
    float x;
    float y;
};

float distance(point p1, point p2);
void polar(point p1, float &r, float &theta);


#endif
