#include "pch.h"
#include "CppUnitTest.h"
#include "../lab2.6/Car.h"
#include "../lab2.6/Car.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CarUnitTest
{
    TEST_CLASS(CarTests)
    {
    public:

        TEST_METHOD(TestConstructor)
        {
            Car c("BMW", 6, 300);

            Assert::AreEqual(string("BMW"), c.getBrand());
            Assert::AreEqual(6, c.getCylinders());
            Assert::AreEqual(300, c.getPower());
        }

        TEST_METHOD(TestInit)
        {
            Car c;
            c.Init("Audi", 4, 200);

            Assert::AreEqual(string("Audi"), c.getBrand());
            Assert::AreEqual(4, c.getCylinders());
            Assert::AreEqual(200, c.getPower());
        }

        TEST_METHOD(TestAssignment)
        {
            Car c1("Toyota", 4, 150);
            Car c2;

            c2 = c1;

            Assert::AreEqual(string("Toyota"), c2.getBrand());
            Assert::AreEqual(4, c2.getCylinders());
            Assert::AreEqual(150, c2.getPower());
        }

        TEST_METHOD(TestIncrement)
        {
            Car c("Ford", 6, 250);

            ++c; // power++
            Assert::AreEqual(251, c.getPower());

            c++; // power++
            Assert::AreEqual(252, c.getPower());
        }

        TEST_METHOD(TestDecrement)
        {
            Car c("Ford", 6, 250);

            --c; // power--
            Assert::AreEqual(249, c.getPower());

            c--; // power--
            Assert::AreEqual(248, c.getPower());
        }

        TEST_METHOD(TestToString)
        {
            Car c("Honda", 4, 180);
            string s = string(c);

            Assert::IsTrue(s.find("Honda") != string::npos);
            Assert::IsTrue(s.find("180") != string::npos);
        }

        TEST_METHOD(TestCounter)
        {
            int start = Car::getCounter();

            Car c1;
            Car c2;

            Assert::AreEqual(start + 2, Car::getCounter());
        }
    };
}