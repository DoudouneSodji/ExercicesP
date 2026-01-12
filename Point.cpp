#include <iostream>
#include "Point.hpp"
using namespace std;

Point::Point() : x(0.0), y(0.0) {}
Point::Point(double x, double y) : x(x), y(y) {}
double Point::getX() const {
    return x;
}
double Point::getY() const {
    return y;
}
Point& Point::operator=(const Point& second) {
    if (this == &second) {        
        return *this;
    }
    x = second.x;
    y = second.y;
    return *this;                
}
Point Point::operator+(const Point& second) const {
    return Point(x + second.x, y + second.y);
}

Point Point::operator-(const Point& second) const {
    return Point(x - second.x, y - second.y);
}

bool Point::operator==(const Point& second) const {
    return (x == second.x && y == second.y);
}

ostream& operator<<(ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

istream& operator>>(istream& is, Point& p) {
    cout << "Entrer x : ";
    is >> p.x;
    cout << "Entrer y : ";
    is >> p.y;
    return is;
}

