// ============================================================
//  01-variables.cpp | By Claude
//  Topic : Variables
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// 1. Declaring & Initializing Variables
// ------------------------------------------------------------
void example1() {
    int age = 20;
    double gpa = 3.75;
    string name = "John";
    bool isStudent = true;

    cout << "Name       : " << name       << endl;
    cout << "Age        : " << age        << endl;
    cout << "GPA        : " << gpa        << endl;
    cout << "Is Student : " << isStudent  << endl;
}

// ------------------------------------------------------------
// 2. Swap Two Variables (using a third variable)
// ------------------------------------------------------------
void example2() {
    int a = 5, b = 10;
    cout << "Before -> a: " << a << ", b: " << b << endl;

    int temp = a;
    a = b;
    b = temp;

    cout << "After  -> a: " << a << ", b: " << b << endl;
}

// ------------------------------------------------------------
// 3. Type Conversion (Casting)
// ------------------------------------------------------------
void example3() {
    int x = 7, y = 2;

    cout << "Integer division : " << x / y                      << endl; // 3
    cout << "Double  division : " << (double)x / y              << endl; // 3.5
    cout << "Static cast      : " << static_cast<double>(x) / y << endl; // 3.5
}

// ------------------------------------------------------------
// 4. Constants (const & #define)
// ------------------------------------------------------------
void example4() {
    const double PI = 3.14159;
    #define MAX_SIZE 100

    double radius = 5.0;
    double area   = PI * radius * radius;

    cout << "PI       : " << PI       << endl;
    cout << "MAX_SIZE : " << MAX_SIZE << endl;
    cout << "Area     : " << area     << endl;
}

// ------------------------------------------------------------
// 5. Auto Keyword (Type Inference)
// ------------------------------------------------------------
void example5() {
    auto a = 42;        // int
    auto b = 3.14;      // double
    auto c = 'Z';       // char
    auto d = true;      // bool
    auto e = "hello";   // const char*

    cout << "a (int)         = " << a << endl;
    cout << "b (double)      = " << b << endl;
    cout << "c (char)        = " << c << endl;
    cout << "d (bool)        = " << d << endl;
    cout << "e (const char*) = " << e << endl;
}

// ------------------------------------------------------------
// 6. Compound Assignment Operators
// ------------------------------------------------------------
void example6() {
    int n = 10;
    cout << "Initial   : " << n << endl;

    n += 5;  cout << "n += 5    : " << n << endl; // 15
    n -= 3;  cout << "n -= 3    : " << n << endl; // 12
    n *= 2;  cout << "n *= 2    : " << n << endl; // 24
    n /= 4;  cout << "n /= 4    : " << n << endl; // 6
    n %= 4;  cout << "n %= 4    : " << n << endl; // 2
}

// ------------------------------------------------------------
// 7. Variable Scope (Local vs Global)
// ------------------------------------------------------------
int globalVar = 100; // global scope

void example7() {
    int localVar = 50; // local scope

    cout << "Global var : " << globalVar << endl;
    cout << "Local var  : " << localVar  << endl;

    {
        int blockVar = 25; // block scope
        cout << "Block var  : " << blockVar << endl;
    }
    // blockVar is not accessible here
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Declaring & Initializing ===" << endl;
    example1();

    cout << "\n=== 2. Swap Variables ===" << endl;
    example2();

    cout << "\n=== 3. Type Conversion ===" << endl;
    example3();

    cout << "\n=== 4. Constants ===" << endl;
    example4();

    cout << "\n=== 5. Auto Keyword ===" << endl;
    example5();

    cout << "\n=== 6. Compound Operators ===" << endl;
    example6();

    cout << "\n=== 7. Variable Scope ===" << endl;
    example7();

    return 0;
}
