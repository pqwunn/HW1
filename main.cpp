#include <iostream>
#include "func.h"

int main() {
    std::cout << "Введите координаты точки: ";
    Point p = ReadPoint();
    PrintPoint(p);

    std::cout << "\nВведите координаты центра круга: ";
    Ring ring = ReadRing();
    CountAreaR(ring);
    CountLength(ring);
    PrintRing(ring);

    std::cout << "\nВведите координаты верхнего левого угла квадрата: ";
    Square sq = ReadSquare();
    CountAreaS(sq);
    CountLongitude(sq);
    PrintSquare(sq);

    std::cout << "\nПроверка принадлежности точки:\n";
    std::cout << "Точка строго внутри круга? " 
              << (PointInRing(p, ring) ? "Да" : "Нет") << "\n";
    std::cout << "Точка строго на окружности? " 
              << (PointOnRing(p, ring) ? "Да" : "Нет") << "\n";
    std::cout << "Точка строго внутри квадрата? " 
              << (PointInSquare(p, sq) ? "Да" : "Нет") << "\n";
    std::cout << "Точка строго на границе квадрата? " 
              << (PointOnSquare(p, sq) ? "Да" : "Нет") << "\n";

    std::cout << "\nПроверка пересечения фигур:\n";

    std::cout << "\nПересечение двух кругов\n";
    std::cout << "Введите координаты центра первого круга:\n";
    Ring ring1 = ReadRing();
    CountAreaR(ring1);
    CountLength(ring1);

    std::cout << "Введите координаты центра второго круга:\n";
    Ring ring2 = ReadRing();
    CountAreaR(ring2);
    CountLength(ring2);

    std::cout << "Пересекаются два круга? " 
              << (IntersectRings(ring1, ring2) ? "Да" : "Нет") << "\n";

    std::cout << "\nПересечение двух квадратов\n";
    std::cout << "Введите координаты верхнего левого угла первого квадрата:\n";
    Square sq1 = ReadSquare();
    CountAreaS(sq1);
    CountLongitude(sq1);

    std::cout << "Введите координаты верхнего левого угла второго квадрата:\n";
    Square sq2 = ReadSquare();
    CountAreaS(sq2);
    CountLongitude(sq2);

    std::cout << "Пересекаются два квадрата? " 
              << (IntersectSquares(sq1, sq2) ? "Да" : "Нет") << "\n";

    std::cout << "\nПересечение круга и квадрата\n";
    std::cout << "Введите координаты центра круга:\n";
    Ring ring3 = ReadRing();
    CountAreaR(ring3);
    CountLength(ring3);

    std::cout << "Введите координаты верхнего левого угла квадрата:\n";
    Square sq3 = ReadSquare();
    CountAreaS(sq3);
    CountLongitude(sq3);

    std::cout << "Пересекаются круг и квадрат? " 
              << (IntersectRingSquare(ring3, sq3) ? "Да" : "Нет") << "\n";

    std::cout << "\nПроверка вложенности фигур:\n";

    // Проверка «круг внутри круга»
    std::cout << "\nПринадлежность: круг внутри круга\n";
    std::cout << "Введите координаты центра внутреннего круга:\n";
    Ring ring_in = ReadRing();
    CountAreaR(ring_in);
    CountLength(ring_in);

    std::cout << "Введите координаты центра внешнего круга:\n";
    Ring ring_out = ReadRing();
    CountAreaR(ring_out);
    CountLength(ring_out);

    std::cout << "Первый круг строго внутри второго? " 
              << (RingInRing(ring_in, ring_out) ? "Да" : "Нет") << "\n";

    // Аналогично для остальных проверок вложенности...

    return 0;
}
