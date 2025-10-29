#ifndef FUNC_H
#define FUNC_H

#include "structs.h"

bool equal_nums(double a, double b);
double distance(point a, point b);
bool point_in_circle(point p, circle c);
bool point_in_square(point p, square s);
bool point_on_circle(point p, circle c);
bool point_on_square(point p, square s);
bool circles_intersect(circle c1, circle c2);
bool squares_intersect(square s1, square s2);
bool circle_square_intersect(circle c, square s);
bool circle_in_circle(circle c1, circle c2);
bool square_in_square(square s1, square s2);
bool square_in_circle(square s, circle c);
bool circle_in_square(circle c, square s);

#endif