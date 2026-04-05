// geom/geom.cpp
#include "segment.h"

// вектор AB = B - A
inline Point makeVector(const Point& a, const Point& b) {
    return Point(b.x - a.x, b.y - a.y);
}

// скалярное произведение векторов u и v
double dot(const Point& u, const Point& v) {
    return u.x * v.x + u.y * v.y;
}

// "векторное" произведение (z‑компонента 2D‑кросс‑произведения)
double cross(const Point& u, const Point& v) {
    return u.x * v.y - u.y * v.x;
}

// ориентация трёх точек: >0 левый поворот, <0 правый, =0 на одной прямой
double orientation(const Point& a, const Point& b, const Point& c) {
    return cross(makeVector(a, b), makeVector(a, c));
}

// проверка, лежит ли точка c на отрезке ab (при условии, что они коллинеарны)
bool onSegment(const Point& a, const Point& b, const Point& c) {
    return std::min(a.x, b.x) <= c.x && c.x <= std::max(a.x, b.x) &&
           std::min(a.y, b.y) <= c.y && c.y <= std::max(a.y, b.y);
}

// пересекаются ли два отрезка s1 и s2
bool segmentsIntersect(const Segment& s1, const Segment& s2) {
    const Point& p1 = s1.a;
    const Point& q1 = s1.b;
    const Point& p2 = s2.a;
    const Point& q2 = s2.b;

    double o1 = orientation(p1, q1, p2);
    double o2 = orientation(p1, q1, q2);
    double o3 = orientation(p2, q2, p1);
    double o4 = orientation(p2, q2, q1);

    // общий случай: концы разных отрезков по разные стороны
    if (o1 * o2 < 0 && o3 * o4 < 0)
        return true;

    // частные случаи: коллинеарность и принадлежность отрезку
    const double EPS = 1e-9;
    if (std::abs(o1) < EPS && onSegment(p1, q1, p2)) return true;
    if (std::abs(o2) < EPS && onSegment(p1, q1, q2)) return true;
    if (std::abs(o3) < EPS && onSegment(p2, q2, p1)) return true;
    if (std::abs(o4) < EPS && onSegment(p2, q2, q1)) return true;

    return false;
}
