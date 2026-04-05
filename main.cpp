// main.cpp
#include <iostream>
#include "geom/geom.cpp"

int main() {
    Point p1(0, 0);
    Point p2(3, 4);

    std::cout << "Расстояние между p1 и p2: " << distance(p1, p2) << "\n";

    Segment s1(p1, p2);
    std::cout << "Длина отрезка s1: " << length(s1) << "\n";

    Point p3(0, 4);
    Point p4(3, 0);
    Segment s2(p3, p4);

    std::cout << "Пересекаются ли отрезки s1 и s2? "
              << (segmentsIntersect(s1, s2) ? "Да" : "Нет") << "\n";

    Point v1 = makeVector(p1, p2);
    Point v2 = makeVector(p1, p3);

    std::cout << "Скалярное произведение v1 и v2: " << dot(v1, v2) << "\n";
    std::cout << "Векторное произведение v1 и v2: " << cross(v1, v2) << "\n";

    return 0;
}
