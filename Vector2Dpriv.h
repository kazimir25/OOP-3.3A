#pragma once
#include "Vector2D.h"

// ===== КЛАС-НАЩАДОК (ЗАКРИТЕ успадкування) =====
// При закритому успадкуванні всі public-члени базового класу
// стають private у нащадку. Потрібно явно відкрити потрібні члени базового класу, якщо вони потрібні для роботи з нащадком.

class Vector2DPriv : private Vector2D
{
public:
    // --- Відкриваємо потрібні члени базового класу ---
    double getX() const { return Vector2D::getX(); }
    double getY() const { return Vector2D::getY(); }
    void setX(double val) { Vector2D::setX(val); }
    void setY(double val) { Vector2D::setY(val); }
    void Init(double x, double  y) { Vector2D::Init(x, y); }
    void Read() { Vector2D::Read(); }
    void Display() const { Vector2D::Display(); }
    std::string toString() const { return Vector2D::toString(); }

    // Конструктори 
    Vector2DPriv(double x = 0.0, double y = 0.0) : Vector2D(x, y) {}
    Vector2DPriv(const Vector2D& other) : Vector2D(other) {}

    // Приведення до рядка
    explicit operator std::string() const;

    // Присвоєння (обов'язково метод класу)
    Vector2DPriv& operator=(const Vector2DPriv& other);

    // Складені присвоєння (методи класу)
    Vector2DPriv& operator+=(const Vector2DPriv& other);
    Vector2DPriv& operator-=(const Vector2DPriv& other);
    Vector2DPriv& operator*=(double s);
    Vector2DPriv& operator/=(double s);

    // Унарні оператори (методи класу) 
    Vector2DPriv  operator-() const;
    Vector2DPriv  operator+() const;

    // Інкремент / Декремент (методи класу)
    Vector2DPriv& operator++();
    Vector2DPriv  operator++(int);
    Vector2DPriv& operator--();
    Vector2DPriv  operator--(int);

    // Ввід / вивід (перевизначено для закритого нащадка)
    friend std::istream& operator>>(std::istream& in, Vector2DPriv& v);
    friend std::ostream& operator<<(std::ostream& out, const Vector2DPriv& v);

    // Решта бінарних операцій (зовнішні дружні функції)
    friend Vector2DPriv operator+(const Vector2DPriv& a, const Vector2DPriv& b);
    friend Vector2DPriv operator-(const Vector2DPriv& a, const Vector2DPriv& b);
    friend Vector2DPriv operator*(const Vector2DPriv& v, double s);
    friend Vector2DPriv operator*(double s, const Vector2DPriv& v);
    friend Vector2DPriv operator/(const Vector2DPriv& v, double s);

    // Оператори порівняння
    friend bool operator==(const Vector2DPriv& a, const Vector2DPriv& b);
    friend bool operator!=(const Vector2DPriv& a, const Vector2DPriv& b);
    friend bool operator< (const Vector2DPriv& a, const Vector2DPriv& b);
    friend bool operator> (const Vector2DPriv& a, const Vector2DPriv& b);
    friend bool operator<=(const Vector2DPriv& a, const Vector2DPriv& b);
    friend bool operator>=(const Vector2DPriv& a, const Vector2DPriv& b);

    // Методи класу
    double dot(const Vector2DPriv& o) const;
    double length() const;
    int    compareLength(const Vector2DPriv& o) const;
};