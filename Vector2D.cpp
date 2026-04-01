#include "Vector2D.h"
#include <sstream>
#include <stdexcept>
using namespace std;

// Конструктори
Vector2D::Vector2D(double x, double y)
{
    setX(x);
    setY(y);
}

Vector2D::Vector2D(const Vector2D& other)
{
    setX(other.x);
    setY(other.y);
}

// Сетери з перевіркою

void Vector2D::setX(double val)
{
    if (!isValid(val)) throw invalid_argument("Некоректне значення x");
    x = val;
}

void Vector2D::setY(double val)
{
    if (!isValid(val)) throw invalid_argument("Некоректне значення y");
    y = val;
}

// Базові методи

void Vector2D::Init(double x, double y)
{
    setX(x);
    setY(y);
}

void Vector2D::Read()
{
    double xv, yv;
    cout << "Введіть x: "; cin >> xv;
    cout << "Введіть y: "; cin >> yv;
    setX(xv);
    setY(yv);
}

void Vector2D::Display() const
{
    cout << toString() << endl;
}

string Vector2D::toString() const
{
    ostringstream oss;
    oss << "(" << x << ", " << y << ")";
    return oss.str();
}

// Оператори вводу / виводу

istream& operator>>(istream& in, Vector2D& v)
{
    double xv, yv;
    cout << "Введіть x: "; in >> xv;
    cout << "Введіть y: "; in >> yv;
    v.setX(xv);
    v.setY(yv);
    return in;
}

ostream& operator<<(ostream& out, const Vector2D& v)
{
    out << "(" << v.x << ", " << v.y << ")";
    return out;
}