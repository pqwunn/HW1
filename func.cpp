#include <iostream>
#include "func.h"
#include <cmath>

Point ReadPoint() {
    Point p;
    std::cin >> p.x >> p.y;    
    return p;
}

void PrintPoint(Point& p) {
    std::cout << "Координаты точки: (" << p.x << "; " << p.y << ")" << std::endl;
}

Ring ReadRing() {
    Ring ring;
    std::cin >> ring.center.x >> ring.center.y;
    std::cout << "Введите радиус круга: ";
    std::cin >> ring.radius;
    return ring;
}

void PrintRing(Ring& ring) {
    std::cout << "Координаты центра: (" << ring.center.x << "; " << ring.center.y << ")\n"
             << "Радиус: " << ring.radius << "\n"
             << "Площадь: " << ring.area << "\n"
             << "Длина окружности: " << ring.length << "\n";
}

Ring CountAreaR(Ring& ring) {
    ring.area = M_PI * ring.radius * ring.radius;
    return ring;
}

Ring CountLength(Ring& ring) {
    ring.length = 2 * M_PI * ring.radius;
    return ring;
}

Square ReadSquare() {
    Square sq;
    std::cin >> sq.angle.x >> sq.angle.y;
    std::cout << "Введите длину стороны квадрата: ";
    std::cin >> sq.side;
    return sq;
}

Square CountAreaS(Square& sq) {
    sq.area = sq.side * sq.side;
    return sq;
}

Square CountLongitude(Square& sq) {
    sq.longitude = sq.side * 4;
    return sq;
}

void PrintSquare(Square& sq) {
    std::cout << "Координаты верхнего левого угла: (" << sq.angle.x << "; " << sq.angle.y << ")\n"
              << "Длина стороны: " << sq.side << "\n"
              << "Площадь: " << sq.area << "\n"
              << "Периметр: " << sq.longitude << "\n";
}

bool PointInRing(Point& p, Ring& r) {
    double dx = p.x - r.center.x;
    double dy = p.y - r.center.y;
    return dx * dx + dy * dy < r.radius * r.radius;  
}

bool PointInSquare(Point& p, Square& s) {
    double left = s.angle.x;
    double right = s.angle.x + s.side;
    double top = s.angle.y;
    double bottom = s.angle.y - s.side;
    return (p.x > left) && (p.x < right) && (p.y > bottom) && (p.y < top); 
}

// Остальные функции по аналогии:

bool PointOnRing(Point& p, Ring& r) {
    double dx = p.x - r.center.x;
    double dy = p.y - r.center.y;
    return dx * dx + dy * dy == r.radius * r.radius;
}

bool PointOnSquare(Point& p, Square& s) {
   return true;
}

bool IntersectRings(Ring& a, Ring& b) {
   return true;
}

bool IntersectSquares(Square& s1, Square& s2) {
   return true;
}

bool IntersectRingSquare(Ring& r, Square& s) {
   return true;
}

bool RingInRing(Ring& a, Ring& b) {
   return true;
}

bool SquareInSquare(Square& s1, Square& s2) {
    return true;
}

bool SquareInRing(Square& s, Ring& r) {
    return true;
}
bool RingInSquare(Ring& r, Square& s) {
    return true;
}
