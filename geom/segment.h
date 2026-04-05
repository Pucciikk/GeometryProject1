// geom/segment.h
#pragma once

#include "point.h"

struct Segment {
    Point a;   // первая точка
    Point b;   // вторая точка

    Segment() = default;

    Segment(const Point& a_, const Point& b_)
        : a(a_), b(b_) {}
};

// длина отрезка — просто расстояние между его концами
inline double length(const Segment& s) {
    return distance(s.a, s.b);
}
