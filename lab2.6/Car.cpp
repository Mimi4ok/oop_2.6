#include "Car.h"
#include <sstream>

int Car::counter = 0;

void Car::Init(string b, int c, int p)
{
    setBrand(b);
    setCylinders(c);
    setPower(p);
}

void Car::Display() const
{
    cout << "Brand: " << brand << endl;
    cout << "Cylinders: " << cylinders << endl;
    cout << "Power: " << power << endl;
}

void Car::Read()
{
    string b;
    int c;
    int p;

    cout << "Brand = "; cin >> b;
    cout << "Cylinders = "; cin >> c;
    cout << "Power = "; cin >> p;

    Init(b, c, p);
}

Car::Car() : brand(""), cylinders(0), power(0)
{
    counter++;
}

Car::Car(string b, int c, int p) : brand(b), cylinders(c), power(p)
{
    counter++;
}

Car::Car(const Car& c)
{
    brand = c.brand;
    cylinders = c.cylinders;
    power = c.power;
    counter++;
}

Car::~Car()
{
    counter--;
}

Car& Car::operator=(const Car& c)
{
    brand = c.brand;
    cylinders = c.cylinders;
    power = c.power;
    return *this;
}

Car::operator string() const
{
    stringstream ss;
    ss << "Brand: " << brand << endl;
    ss << "Cylinders: " << cylinders << endl;
    ss << "Power: " << power << endl;
    return ss.str();
}

ostream& operator<<(ostream& out, const Car& c)
{
    out << string(c);
    return out;
}

istream& operator>>(istream& in, Car& c)
{
    string b;
    int cyl;
    int p;

    cout << "Brand = ";
    in >> b;

    cout << "Cylinders = ";
    in >> cyl;

    cout << "Power = ";
    in >> p;

    c.Init(b, cyl, p);

    return in;
}

// інкремент / декремент (power)
Car& Car::operator++()
{
    power++;
    return *this;
}

Car& Car::operator--()
{
    power--;
    return *this;
}

Car Car::operator++(int)
{
    Car temp(*this);
    power++;
    return temp;
}

Car Car::operator--(int)
{
    Car temp(*this);
    power--;
    return temp;
}

int Car::getCounter()
{
    return counter;
}