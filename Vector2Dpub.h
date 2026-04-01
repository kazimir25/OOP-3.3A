#pragma once
#include "Vector2D.h"

// ===== КЛАС-НАЩАДОК (ВІДКРИТЕ успадкування) =====
// Розширює Vector2D усіма перевантаженими операціями.
// Оператори вводу/виводу НЕ перевизначаються —
// використовуються успадковані з Vector2D.

class Vector2DPub : public Vector2D
{
public:
    // --- Конструктори ---
    Vector2DPub(double x = 0.0, double y = 0.0) : Vector2D(x, y) {}
    Vector2DPub(const Vector2D& other) : Vector2D(other) {}

    // --- Приведення до рядка ---
    explicit operator std::string() const;

    // --- Присвоєння (обов'язково метод класу) ---
    Vector2DPub& operator=(const Vector2DPub& other);

    // --- Складені присвоєння (методи класу) ---
    Vector2DPub& operator+=(const Vector2DPub& other);
    Vector2DPub& operator-=(const Vector2DPub& other);
    Vector2DPub& operator*=(double s);
    Vector2DPub& operator/=(double s);

    // --- Унарні оператори (методи класу) ---
    Vector2DPub  operator-() const;
    Vector2DPub  operator+() const;

    // --- Інкремент / Декремент (методи класу) ---
    Vector2DPub& operator++();      // префіксний ++
    Vector2DPub  operator++(int);   // постфіксний ++
    Vector2DPub& operator--();      // префіксний --
    Vector2DPub  operator--(int);   // постфіксний --

    // --- Решта бінарних операцій (зовнішні дружні функції) ---
    friend Vector2DPub operator+(const Vector2DPub& a, const Vector2DPub& b);
    friend Vector2DPub operator-(const Vector2DPub& a, const Vector2DPub& b);
    friend Vector2DPub operator*(const Vector2DPub& v, double s);
    friend Vector2DPub operator*(double s, const Vector2DPub& v);
    friend Vector2DPub operator/(const Vector2DPub& v, double s);

    // --- Оператори порівняння (за довжиною) ---
    friend bool operator==(const Vector2DPub& a, const Vector2DPub& b);
    friend bool operator!=(const Vector2DPub& a, const Vector2DPub& b);
    friend bool operator< (const Vector2DPub& a, const Vector2DPub& b);
    friend bool operator> (const Vector2DPub& a, const Vector2DPub& b);
    friend bool operator<=(const Vector2DPub& a, const Vector2DPub& b);
    friend bool operator>=(const Vector2DPub& a, const Vector2DPub& b);

    // --- Методи класу ---
    double dot(const Vector2DPub& o) const;
    double length() const;
    int    compareLength(const Vector2DPub& o) const;
};
