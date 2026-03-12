#include "IntPower.h"
#include <sstream>
#include <cmath>

// Конструктор без аргументів
IntPower::IntPower()
{
    first = 1;
    second = 0;
}

// Конструктор ініціалізації
IntPower::IntPower(double x, int y)
{
    SetFirst(x);
    SetSecond(y);
}

// Конструктор копіювання
IntPower::IntPower(const IntPower& r)
{
    first = r.first;
    second = r.second;
}

// Методи доступу
double IntPower::GetFirst() const
{
    return first;
}

int IntPower::GetSecond() const
{
    return second;
}

void IntPower::SetFirst(double x)
{
    if (x == 0)
        throw invalid_argument("first cannot be zero");
    first = x;
}

void IntPower::SetSecond(int y)
{
    second = y;
}

// Піднесення до степеня
double IntPower::power() const
{
    return pow(first, second);
}

// Оператор присвоєння
IntPower& IntPower::operator = (const IntPower& r)
{
    first = r.first;
    second = r.second;
    return *this;
}

// Перетворення у рядок
IntPower::operator string() const
{
    stringstream ss;
    ss << "first = " << first << endl;
    ss << "second = " << second << endl;
    ss << "power = " << power() << endl;
    return ss.str();
}

// Вивід
ostream& operator << (ostream& out, const IntPower& r)
{
    out << string(r);
    return out;
}

// Ввід
istream& operator >> (istream& in, IntPower& r)
{
    double x;
    int y;

    cout << "first = ";
    in >> x;

    cout << "second = ";
    in >> y;

    r.SetFirst(x);
    r.SetSecond(y);

    return in;
}

// Префіксний ++
IntPower& IntPower::operator ++()
{
    first++;
    return *this;
}

// Префіксний --
IntPower& IntPower::operator --()
{
    first--;
    return *this;
}

// Постфіксний ++
IntPower IntPower::operator ++(int)
{
    IntPower t(*this);
    second++;
    return t;
}

// Постфіксний --
IntPower IntPower::operator --(int)
{
    IntPower t(*this);
    second--;
    return t;
}

// Функція створення
IntPower makeIntPower(double x, int y)
{
    if (x == 0)
    {
        cout << "Wrong arguments!" << endl;
        exit(1);
    }

    IntPower obj(x, y);
    return obj;
}