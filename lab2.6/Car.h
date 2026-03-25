#pragma once
#include <string>
#include <iostream>
using namespace std;

class Car
{
private:
    string brand;
    int cylinders;
    int power;
    static int counter;

public:
    // getters
    string getBrand() const { return brand; }
    int getCylinders() const { return cylinders; }
    int getPower() const { return power; }

    // setters
    void setBrand(string b) { brand = b; }
    void setCylinders(int c) { cylinders = c; }
    void setPower(int p) { power = p; }

    void Init(string b, int c, int p);
    void Display() const;
    void Read();

    // конструктори
    Car();
    Car(string b, int c, int p);
    Car(const Car& c);

    ~Car();

    // оператори
    Car& operator=(const Car& c);

    friend ostream& operator<<(ostream& out, const Car& c);
    friend istream& operator>>(istream& in, Car& c);

    operator string() const;

    // інкремент / декремент (для power)
    Car& operator++();
    Car& operator--();
    Car operator++(int);
    Car operator--(int);

    static int getCounter();
};
