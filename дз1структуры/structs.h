#ifndef structs_h
#define structs_h

struct point{
    double x;
    double y;
};

struct circle{
    point center;
    double radius;
};

struct square{
    point topleft_corner;
    double length;
};

#endif