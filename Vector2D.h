#pragma once
#include <string>
#include <iostream>
#include <cmath>

// БАЗОВИЙ КЛАС 

#pragma pack(1)
class Vector2D
{
protected:
    double x, y;

    static bool isValid(double val)
    {
        return !std::isnan(val) && !std::isinf(val);
    }

public:
    // Конструктори
    Vector2D(double x = 0.0, double y = 0.0);
    Vector2D(const Vector2D& other);            // копіювання

    // Гетери / Сетери 
    double getX() const { return x; }
    double getY() const { return y; }
    void setX(double val);
    void setY(double val);

    // Базові методи
    void Init(double x, double y);
    void Read();
    void Display() const;
    std::string toString() const;

    // Ввід / Вивід (дружні функції базового класу)
    friend std::istream& operator>>(std::istream& in, Vector2D& v);
    friend std::ostream& operator<<(std::ostream& out, const Vector2D& v);
};
#pragma pack()