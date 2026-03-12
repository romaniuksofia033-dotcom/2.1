#pragma once
#include <iostream>
#include <string>
using namespace std;

class IntPower
{
private:
    double first; // дійсне ненульове число
    int second;   // показник степеня

public:
    // Конструктори
    IntPower();
    IntPower(double, int);
    IntPower(const IntPower&);

    // Методи доступу
    double GetFirst() const;
    int GetSecond() const;

    void SetFirst(double);
    void SetSecond(int);

    // Основний метод
    double power() const;

    // Операції
    IntPower& operator = (const IntPower&);
    operator string() const;

    // Інкремент / декремент
    IntPower& operator ++();   // префіксний
    IntPower& operator --();

    IntPower operator ++(int); // постфіксний
    IntPower operator --(int);

    // Ввід / вивід
    friend ostream& operator << (ostream&, const IntPower&);
    friend istream& operator >> (istream&, IntPower&);
};

// зовнішня функція створення
IntPower makeIntPower(double x, int y);
