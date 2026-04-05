#pragma once

struct Point {
    double x;
    double y;

    Point() : x(0), y(0) {}                 // конструктор по умолчанию
    Point(double x_, double y_)            // конструктор с параметрами
        : x(x_), y(y_) {}
};

// расстояние между двумя точками
inline double distance(const Point& p1, const Point& p2) {
    double dx = p1.x - p2.x;
    double dy = p1.y - p2.y;
    return std::sqrt(dx * dx + dy * dy);
}
