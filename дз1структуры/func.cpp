#include "func.h"
#include <cmath>
#include <iostream>

using namespace std;

const double RATE = 1e-5;
const double PI = 3.14;

bool equal_nums(double a, double b) {
    return fabs(a - b) < RATE;
}

double distance(point a, point b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

bool point_in_circle(point p, circle c) {
    return distance(p, c.center) < c.radius - RATE;
}

bool point_in_square(point p, square s) {
    double x1 = s.topleft_corner.x;
    double y1 = s.topleft_corner.y;
    double x2 = x1 + s.length;
    double y2 = y1 - s.length;
    return (p.x > x1 + RATE && p.x < x2 - RATE && p.y > y2 + RATE && p.y < y1 - RATE);
}

bool point_on_circle(point p, circle c) {
    return equal_nums(distance(p, c.center), c.radius);
}

bool point_on_square(point p, square s) {
    double x1 = s.topleft_corner.x;
    double y1 = s.topleft_corner.y;
    double x2 = x1 + s.length;
    double y2 = y1 - s.length;
    bool on_left = equal_nums(p.x, x1) && p.y <= y1 + RATE && p.y >= y2 - RATE;
    bool on_right = equal_nums(p.x, x2) && p.y <= y1 + RATE && p.y >= y2 - RATE;
    bool on_up = equal_nums(p.y, y1) && p.x >= x1 - RATE && p.x <= x2 + RATE;
    bool on_down = equal_nums(p.y, y2) && p.x >= x1 - RATE && p.x <= x2 + RATE;

    return on_left || on_right || on_up || on_down;
}

bool circles_intersect(circle c1, circle c2) {
    double d = distance(c1.center, c2.center);
    return d <= c1.radius + c2.radius + RATE && d >= fabs(c1.radius - c2.radius) - RATE;
}

bool squares_intersect(square s1, square s2) {
    double x1_min = s1.topleft_corner.x;
    double y1_max = s1.topleft_corner.y;
    double x1_max = x1_min + s1.length;
    double y1_min = y1_max - s1.length;
    double x2_min = s2.topleft_corner.x;
    double y2_max = s2.topleft_corner.y;
    double x2_max = x2_min + s2.length;
    double y2_min = y2_max - s2.length;
    return !(x1_max < x2_min - RATE || x2_max < x1_min - RATE ||
        y1_min > y2_max + RATE || y2_min > y1_max + RATE);
}

bool circle_square_intersect(circle c, square s) {
    double x1 = s.topleft_corner.x;
    double y1 = s.topleft_corner.y;
    double x2 = x1 + s.length;
    double y2 = y1 - s.length;
    double closest_x = max(x1, min(c.center.x, x2));
    double closest_y = max(y2, min(c.center.y, y1));
    point closest = { closest_x, closest_y };
    return distance(c.center, closest) <= c.radius + RATE;
}

bool circle_in_circle(circle c1, circle c2) {
    double d = distance(c1.center, c2.center);
    return d + c1.radius < c2.radius - RATE;
}

bool square_in_square(square s1, square s2) {
    double x1_min = s1.topleft_corner.x;
    double y1_max = s1.topleft_corner.y;
    double x1_max = x1_min + s1.length;
    double y1_min = y1_max - s1.length;
    double x2_min = s2.topleft_corner.x;
    double y2_max = s2.topleft_corner.y;
    double x2_max = x2_min + s2.length;
    double y2_min = y2_max - s2.length;
    return (x1_min > x2_min + RATE && x1_max < x2_max - RATE &&
        y1_min > y2_min + RATE && y1_max < y2_max - RATE);
}

bool square_in_circle(square s, circle c) {
    point p1 = s.topleft_corner;
    point p2 = { p1.x + s.length, p1.y };
    point p3 = { p1.x, p1.y - s.length };
    point p4 = { p1.x + s.length, p1.y - s.length };
    return point_in_circle(p1, c) && point_in_circle(p2, c) &&
        point_in_circle(p3, c) && point_in_circle(p4, c);
}

bool circle_in_square(circle c, square s) {
    double x1 = s.topleft_corner.x;
    double y1 = s.topleft_corner.y;
    double x2 = x1 + s.length;
    double y2 = y1 - s.length;
    return (c.center.x - c.radius > x1 + RATE &&
        c.center.x + c.radius < x2 - RATE &&
        c.center.y - c.radius > y2 + RATE &&
        c.center.y + c.radius < y1 - RATE);
}