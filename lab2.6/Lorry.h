
#pragma once
#include "Car.h"

class Lorry
{
private:
    Car car;
    int capacity;
    static int counter;

public:
    Car getCar() const { return car; }  
    int getCapacity() const { return capacity; }

    void setCar(Car c) { car = c; }
    void setCapacity(int cap) { capacity = cap; }

    void Init(Car c, int cap);
    void Display() const;
    void Read();

    // конструктори
    Lorry();
    Lorry(Car c, int cap);
    Lorry(const Lorry& l);

    ~Lorry();

    // оператори
    Lorry& operator=(const Lorry& l);

    friend ostream& operator<<(ostream& out, const Lorry& l);
    friend istream& operator>>(istream& in, Lorry& l);

    operator string() const;

    // інкремент / декремент (capacity)
    Lorry& operator++();
    Lorry& operator--();
    Lorry operator++(int);
    Lorry operator--(int);

    static int getCounter();
};