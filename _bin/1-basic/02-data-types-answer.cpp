// ============================================================
//  02-data-types-answer.cpp | By Claude
//  Topic : Data Types — Answer Key
//  
// ============================================================

#include <iostream>
#include <string>
#include <limits>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Primitive Data Types
// 
// In the line float b = 3.14f; 
// the f (or F) is a literal suffix that tells the compiler to treat the number as a float (32-bit precision)
// rather than a double (64-bit precision).
// 
// And the L suffix explicitly tells the compiler to treat the number as a 64-bit long 
// instead of the default 32-bit int
// 
// ------------------------------------------------------------
void exercise1() {
    int        a = 42;
    float      b = 3.14f;
    double     c = 3.141592653589;
    char       d = 'Z';
    bool       e = true;
    long       f = 1234567890L;
    short      g = 32000;

    cout << "int        : " << a << endl;
    cout << "float      : " << b << endl;
    cout << "double     : " << c << endl;
    cout << "char       : " << d << endl;
    cout << "bool       : " << e << endl;
    cout << "long       : " << f << endl;
    cout << "short      : " << g << endl;
}

// ------------------------------------------------------------
// Exercise 2 : Size of Types
// ------------------------------------------------------------
void exercise2() {
    cout << "sizeof(char)      = " << sizeof(char)      << " bytes" << endl;
    cout << "sizeof(short)     = " << sizeof(short)     << " bytes" << endl;
    cout << "sizeof(int)       = " << sizeof(int)       << " bytes" << endl;
    cout << "sizeof(long)      = " << sizeof(long)      << " bytes" << endl;
    cout << "sizeof(long long) = " << sizeof(long long) << " bytes" << endl;
    cout << "sizeof(float)     = " << sizeof(float)     << " bytes" << endl;
    cout << "sizeof(double)    = " << sizeof(double)    << " bytes" << endl;
    cout << "sizeof(bool)      = " << sizeof(bool)      << " bytes" << endl;
}

// ------------------------------------------------------------
// Exercise 3 : Overflow Behavior
// ------------------------------------------------------------
void exercise3() {
    unsigned char x = 255;
    cout << "Value       : " << (int)x << endl;

    x += 1;
    cout << "After +1    : " << (int)x << endl;
    // unsigned char wraps around back to 0 because
    // 255 + 1 = 256 which exceeds the 8-bit max (255),
    // so it wraps: 256 % 256 = 0
}

// ------------------------------------------------------------
// Exercise 4 : Char & ASCII
// ------------------------------------------------------------
void exercise4() {
    char c = 'A';
    cout << "Char  : " << c << endl;
    cout << "ASCII : " << (int)c << endl;

    cout << "A to Z: ";
    for (char ch = 'A'; ch <= 'Z'; ch++) {
        cout << ch << " ";
    }
    cout << endl;
}

// ------------------------------------------------------------
// Exercise 5 : Type Limits
// ------------------------------------------------------------
void exercise5() {
    cout << "int       min: " << numeric_limits<int>::min()
         << "  max: "         << numeric_limits<int>::max() << endl;

    cout << "long long min: " << numeric_limits<long long>::min()
         << "  max: "         << numeric_limits<long long>::max() << endl;

    cout << "float     min: " << numeric_limits<float>::min()
         << "  max: "         << numeric_limits<float>::max() << endl;

    cout << "double    min: " << numeric_limits<double>::min()
         << "  max: "         << numeric_limits<double>::max() << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : Primitive Data Types ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : Size of Types ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : Overflow Behavior ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : Char & ASCII ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : Type Limits ===" << endl;
    exercise5();

    return 0;
}
