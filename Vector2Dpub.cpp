#include "Vector2DPub.h"
#include <sstream>
#include <stdexcept>
#include <cmath>
using namespace std;

// --- Приведення до рядка ---

Vector2DPub::operator string() const
{
    return toString();
}

// --- Присвоєння ---

Vector2DPub& Vector2DPub::operator=(const Vector2DPub& other)
{
    if (this != &other) {
        setX(other.x);
        setY(other.y);
    }
    return *this;
}

// --- Складені присвоєння ---

Vector2DPub& Vector2DPub::operator+=(const Vector2DPub& o)
{
    setX(x + o.x);
    setY(y + o.y);
    return *this;
}

Vector2DPub& Vector2DPub::operator-=(const Vector2DPub& o)
{
    setX(x - o.x);
    setY(y - o.y);
    return *this;
}

Vector2DPub& Vector2DPub::operator*=(double s)
{
    setX(x * s);
    setY(y * s);
    return *this;
}

Vector2DPub& Vector2DPub::operator/=(double s)
{
    if (s == 0.0) throw invalid_argument("Ділення на нуль");
    setX(x / s);
    setY(y / s);
    return *this;
}

// --- Унарні оператори ---

Vector2DPub Vector2DPub::operator-() const { return Vector2DPub(-x, -y); }
Vector2DPub Vector2DPub::operator+() const { return *this; }

// --- Інкремент / Декремент ---

Vector2DPub& Vector2DPub::operator++()
{
    setX(x + 1.0); setY(y + 1.0);
    return *this;
}

Vector2DPub Vector2DPub::operator++(int)
{
    Vector2DPub old(*this);
    ++(*this);
    return old;
}

Vector2DPub& Vector2DPub::operator--()
{
    setX(x - 1.0); setY(y - 1.0);
    return *this;
}

Vector2DPub Vector2DPub::operator--(int)
{
    Vector2DPub old(*this);
    --(*this);
    return old;
}

// --- Бінарні операції (дружні функції) ---

Vector2DPub operator+(const Vector2DPub& a, const Vector2DPub& b)
{
    return Vector2DPub(a.x + b.x, a.y + b.y);
}

Vector2DPub operator-(const Vector2DPub& a, const Vector2DPub& b)
{
    return Vector2DPub(a.x - b.x, a.y - b.y);
}

Vector2DPub operator*(const Vector2DPub& v, double s)
{
    return Vector2DPub(v.x * s, v.y * s);
}

Vector2DPub operator*(double s, const Vector2DPub& v)
{
    return Vector2DPub(v.x * s, v.y * s);
}

Vector2DPub operator/(const Vector2DPub& v, double s)
{
    if (s == 0.0) throw invalid_argument("Ділення на нуль");
    return Vector2DPub(v.x / s, v.y / s);
}

// --- Порівняння ---

bool operator==(const Vector2DPub& a, const Vector2DPub& b)
{
    return a.x == b.x && a.y == b.y;
}
bool operator!=(const Vector2DPub& a, const Vector2DPub& b) { return !(a == b); }
bool operator< (const Vector2DPub& a, const Vector2DPub& b) { return a.length() < b.length(); }
bool operator> (const Vector2DPub& a, const Vector2DPub& b) { return b < a; }
bool operator<=(const Vector2DPub& a, const Vector2DPub& b) { return !(a > b); }
bool operator>=(const Vector2DPub& a, const Vector2DPub& b) { return !(a < b); }

// --- Методи класу ---

double Vector2DPub::dot(const Vector2DPub& o) const { return x * o.x + y * o.y; }
double Vector2DPub::length() const { return sqrt(x * x + y * y); }

int Vector2DPub::compareLength(const Vector2DPub& o) const
{
    double l1 = length(), l2 = o.length();
    return (l1 < l2) ? -1 : (l1 > l2) ? 1 : 0;
}
