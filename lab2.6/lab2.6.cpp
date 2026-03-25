// lab2.6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Lorry.h"
#include <iostream>
using namespace std;

int main()
{
    Car c1("BMW", 6, 250);
    Car c2;
    cin >> c2;

    cout << "\nCars:\n";
    cout << c1 << endl;
    cout << c2 << endl;

    c1++;
    cout << "After increment power:\n" << c1 << endl;

    Lorry l1(c1, 5000);
    Lorry l2;

    cin >> l2;

    cout << "\nLorries:\n";
    cout << l1 << endl;
    cout << l2 << endl;

    ++l1;
    cout << "After increment capacity:\n" << l1 << endl;

    cout << "\nSize of Car: " << sizeof(Car) << endl;
    cout << "Size of Lorry: " << sizeof(Lorry) << endl;

#pragma pack(push, 1)
    cout << "\n[Packed]\n";
    cout << "Size of Car: " << sizeof(Car) << endl;
    cout << "Size of Lorry: " << sizeof(Lorry) << endl;
#pragma pack(pop)

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
