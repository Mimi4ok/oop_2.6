#include "Lorry.h"
#include <sstream>

int Lorry::counter = 0;

void Lorry::Init(Car c, int cap)
{
    car = c;
    capacity = cap;
}

void Lorry::Display() const
{
    cout << "Car:" << endl;
    car.Display();
    cout << "Capacity: " << capacity << endl;
}

void Lorry::Read()
{
    Car c;
    int cap;

    cout << "Enter car:" << endl;
    cin >> c;

    cout << "Capacity = ";
    cin >> cap;

    Init(c, cap);
}

Lorry::Lorry() : capacity(0)
{
    counter++;
}

Lorry::Lorry(Car c, int cap) : car(c), capacity(cap)
{
    counter++;
}

Lorry::Lorry(const Lorry& l)
{
    car = l.car;
    capacity = l.capacity;
    counter++;
}

Lorry::~Lorry()
{
    counter--;
}

Lorry& Lorry::operator=(const Lorry& l)
{
    car = l.car;
    capacity = l.capacity;
    return *this;
}

Lorry::operator string() const
{
    stringstream ss;
    ss << "Car:\n" << car;
    ss << "Capacity: " << capacity << endl;
    return ss.str();
}

ostream& operator<<(ostream& out, const Lorry& l)
{
    out << string(l);
    return out;
}

istream& operator>>(istream& in, Lorry& l)
{
    Car c;
    int cap;

    cout << "Car:\n";
    in >> c;

    cout << "Capacity = ";
    in >> cap;

    l.Init(c, cap); 

    return in;
}

// інкремент / декремент
Lorry& Lorry::operator++()
{
    capacity++;
    return *this;
}

Lorry& Lorry::operator--()
{
    capacity--;
    return *this;
}

Lorry Lorry::operator++(int)
{
    Lorry temp(*this);
    capacity++;
    return temp;
}

Lorry Lorry::operator--(int)
{
    Lorry temp(*this);
    capacity--;
    return temp;
}

int Lorry::getCounter()
{
    return counter;
}