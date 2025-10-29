#include "structs.h"
#include "func.h"
#include <iostream>

using namespace std;

int main() {

    point p;
    circle circle1, circle2;
    square square1, square2;

    double x_p, y_p;
    double x_c1, y_c1, r1;
    double x_c2, y_c2, r2;
    double x_r1, y_r1, s1;
    double x_r2, y_r2, s2;

    cout << "Enter point coordinates (x y): ";
    cin >> x_p >> y_p;
    p.x = x_p;
    p.y = y_p;

    cout << "Enter the center of the first circle (x y): ";
    cin >> x_c1 >> y_c1;
    cout << "Enter the radius of the first circle: ";
    cin >> r1;
    circle1.center.x = x_c1;
    circle1.center.y = y_c1;
    circle1.radius = r1;

    cout << "Enter the center of the second circle (x y): ";
    cin >> x_c2 >> y_c2;
    cout << "Enter the radius of the second circle: ";
    cin >> r2;
    circle2.center.x = x_c2;
    circle2.center.y = y_c2;
    circle2.radius = r2;

    cout << "Enter the top-left corner of the first square (x y): ";
    cin >> x_r1 >> y_r1;
    cout << "Enter the side length of the first square: ";
    cin >> s1;
    square1.topleft_corner.x = x_r1;
    square1.topleft_corner.y = y_r1;
    square1.length = s1;

    cout << "Enter the top-left corner of the second square (x y): ";
    cin >> x_r2 >> y_r2;
    cout << "Enter the side length of the second square: ";
    cin >> s2;
    square2.topleft_corner.x = x_r2;
    square2.topleft_corner.y = y_r2;
    square2.length = s2;

    cout << endl;

    if (point_in_circle(p, circle1))
        cout << "Point is inside Circle 1\n";
    else
        cout << "Point is NOT inside Circle 1\n";

    if (point_in_square(p, square1))
        cout << "Point is inside Square 1\n";
    else
        cout << "Point is NOT inside Square 1\n";

    if (point_on_circle(p, circle1))
        cout << "Point is on the boundary of Circle 1\n";
    else
        cout << "Point is NOT on the boundary of Circle 1\n";

    if (point_on_square(p, square1))
        cout << "Point is on the boundary of Square 1\n";
    else
        cout << "Point is NOT on the boundary of Square 1\n";

    cout << endl;

    if (circles_intersect(circle1, circle2))
        cout << "Circle 1 and Circle 2 intersect\n";
    else
        cout << "Circle 1 and Circle 2 do NOT intersect\n";

    if (squares_intersect(square1, square2))
        cout << "Square 1 and Square 2 intersect\n";
    else
        cout << "Square 1 and Square 2 do NOT intersect\n";

    if (circle_square_intersect(circle1, square1))
        cout << "Circle 1 and Square 1 intersect\n";
    else
        cout << "Circle 1 and Square1 do NOT intersect\n";

    cout << endl;

    if (circle_in_circle(circle1, circle2))
        cout << "Circle 1 is inside Circle 2\n";
    else
        cout << "Circle 1 is NOT inside Circle 2\n";

    if (square_in_square(square1, square2))
        cout << "Square 1 is inside Square 2\n";
    else
        cout << "Square 1 is NOT inside Square 2\n";

    if (square_in_circle(square1, circle1))
        cout << "Square1 is inside Circle 1\n";
    else
        cout << "Square 1 is NOT inside Circle 1\n";

    if (circle_in_square(circle1, square1))
        cout << "Circle 1 is inside Square 1\n";
    else
        cout << "Circle 1 is NOT inside Square 1\n";

    return 0;
}