// ============================================================
//  01-variables-answer.cpp  |  By Claude
//  Topic : Variables — Answer Key
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Declare & Print
// ------------------------------------------------------------
void exercise1() {
    int age = 20;
    double gpa = 3.75;
    string name = "John";

    cout << "Name : " << name << endl;
    cout << "Age  : " << age << endl;
    cout << "GPA  : " << gpa << endl;
}

// ------------------------------------------------------------
// Exercise 2 : Swap Two Variables (no third variable)
// ------------------------------------------------------------
void exercise2() {
    int a = 5, b = 10;
    cout << "Before -> a: " << a << ", b: " << b << endl;

    a = a + b;  // a = 15
    b = a - b;  // b = 5
    a = a - b;  // a = 10

    cout << "After  -> a: " << a << ", b: " << b << endl;
}

// ------------------------------------------------------------
// Exercise 3 : Type Conversion
// ------------------------------------------------------------
void exercise3() {
    int x = 7, y = 2;

    cout << "Integer division : " << x / y << endl;
    cout << "Double  division : " << (double)x / y << endl;
}

// ------------------------------------------------------------
// Exercise 4 : Constants — Circle Area
// ------------------------------------------------------------
void exercise4() {
    const double PI = 3.14159;
    double radius;

    cout << "Enter radius: ";
    cin >> radius;

    double area = PI * radius * radius;
    cout << "Area = " << area << endl;
}

// ------------------------------------------------------------
// Exercise 5 : Auto Keyword
// ------------------------------------------------------------
void exercise5() {
    auto a = 42;
    auto b = 3.14;
    auto c = 'Z';
    auto d = true;

    cout << "a (int)    = " << a << endl;
    cout << "b (double) = " << b << endl;
    cout << "c (char)   = " << c << endl;
    cout << "d (bool)   = " << d << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 ===" << endl;
    exercise5();

    return 0;
}
