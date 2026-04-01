#include "Vector2DPriv.h"
#include <stdexcept>
#include <cmath>
using namespace std;

// --- Приведення до рядка ---

Vector2DPriv::operator string() const { return toString(); }

// --- Ввід / вивід (перевизначено) ---

istream& operator>>(istream& in, Vector2DPriv& v)
{
    double xv, yv;
    cout << "Введіть x: "; in >> xv;
    cout << "Введіть y: "; in >> yv;
    v.setX(xv);
    v.setY(yv);
    return in;
}

ostream& operator<<(ostream& out, const Vector2DPriv& v)
{
    out << "(" << v.getX() << ", " << v.getY() << ")";
    return out;
}

// --- Присвоєння ---

Vector2DPriv& Vector2DPriv::operator=(const Vector2DPriv& other)
{
    if (this != &other) {
        setX(other.getX());
        setY(other.getY());
    }
    return *this;
}

// --- Складені присвоєння ---

Vector2DPriv& Vector2DPriv::operator+=(const Vector2DPriv& o)
{
    setX(getX() + o.getX());
    setY(getY() + o.getY());
    return *this;
}

Vector2DPriv& Vector2DPriv::operator-=(const Vector2DPriv& o)
{
    setX(getX() - o.getX());
    setY(getY() - o.getY());
    return *this;
}

Vector2DPriv& Vector2DPriv::operator*=(double s)
{
    setX(getX() * s);
    setY(getY() * s);
    return *this;
}

Vector2DPriv& Vector2DPriv::operator/=(double s)
{
    if (s == 0.0) throw invalid_argument("Ділення на нуль");
    setX(getX() / s);
    setY(getY() / s);
    return *this;
}

// --- Унарні ---

Vector2DPriv Vector2DPriv::operator-() const { return Vector2DPriv(-getX(), -getY()); }
Vector2DPriv Vector2DPriv::operator+() const { return *this; }

// --- Інкремент / Декремент ---

Vector2DPriv& Vector2DPriv::operator++()
{
    setX(getX() + 1.0); setY(getY() + 1.0);
    return *this;
}

Vector2DPriv Vector2DPriv::operator++(int)
{
    Vector2DPriv old(*this);
    ++(*this);
    return old;
}

Vector2DPriv& Vector2DPriv::operator--()
{
    setX(getX() - 1.0); setY(getY() - 1.0);
    return *this;
}

Vector2DPriv Vector2DPriv::operator--(int)
{
    Vector2DPriv old(*this);
    --(*this);
    return old;
}

// --- Бінарні операції ---

Vector2DPriv operator+(const Vector2DPriv& a, const Vector2DPriv& b)
{
    return Vector2DPriv(a.getX() + b.getX(), a.getY() + b.getY());
}

Vector2DPriv operator-(const Vector2DPriv& a, const Vector2DPriv& b)
{
    return Vector2DPriv(a.getX() - b.getX(), a.getY() - b.getY());
}

Vector2DPriv operator*(const Vector2DPriv& v, double s)
{
    return Vector2DPriv(v.getX() * s, v.getY() * s);
}

Vector2DPriv operator*(double s, const Vector2DPriv& v)
{
    return Vector2DPriv(v.getX() * s, v.getY() * s);
}

Vector2DPriv operator/(const Vector2DPriv& v, double s)
{
    if (s == 0.0) throw invalid_argument("Ділення на нуль");
    return Vector2DPriv(v.getX() / s, v.getY() / s);
}

// --- Порівняння ---

bool operator==(const Vector2DPriv& a, const Vector2DPriv& b)
{
    return a.getX() == b.getX() && a.getY() == b.getY();
}
bool operator!=(const Vector2DPriv& a, const Vector2DPriv& b) { return !(a == b); }
bool operator< (const Vector2DPriv& a, const Vector2DPriv& b) { return a.length() < b.length(); }
bool operator> (const Vector2DPriv& a, const Vector2DPriv& b) { return b < a; }
bool operator<=(const Vector2DPriv& a, const Vector2DPriv& b) { return !(a > b); }
bool operator>=(const Vector2DPriv& a, const Vector2DPriv& b) { return !(a < b); }

// --- Методи ---

double Vector2DPriv::dot(const Vector2DPriv& o) const
{
    return getX() * o.getX() + getY() * o.getY();
}

double Vector2DPriv::length() const
{
    return sqrt(getX() * getX() + getY() * getY());
}

int Vector2DPriv::compareLength(const Vector2DPriv& o) const
{
    double l1 = length(), l2 = o.length();
    return (l1 < l2) ? -1 : (l1 > l2) ? 1 : 0;
}
