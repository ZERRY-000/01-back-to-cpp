// ============================================================
//  03-operators-answer.cpp | By Claude
//  Topic : Operators — Answer Key
//  
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Arithmetic Operators
// ------------------------------------------------------------
void exercise1() {
    int a = 15, b = 4;

    cout << a << " + " << b << " = " << a + b << endl;
    cout << a << " - " << b << " = " << a - b << endl;
    cout << a << " * " << b << " = " << a * b << endl;
    cout << a << " / " << b << " = " << a / b << endl;
    cout << a << " % " << b << " = " << a % b << endl;
}

// ------------------------------------------------------------
// Exercise 2 : Increment & Decrement
// ------------------------------------------------------------
void exercise2() {
    int x = 5;

    // postfix: returns current value THEN increments
    cout << "x++  : " << x++ << "  (x is now " << x << ")" << endl; // prints 5, x becomes 6

    // prefix: increments THEN returns new value
    cout << "++x  : " << ++x << "  (x is now " << x << ")" << endl; // x becomes 7, prints 7

    // postfix: returns current value THEN decrements
    cout << "x--  : " << x-- << "  (x is now " << x << ")" << endl; // prints 7, x becomes 6

    // prefix: decrements THEN returns new value
    cout << "--x  : " << --x << "  (x is now " << x << ")" << endl; // x becomes 5, prints 5
}

// ------------------------------------------------------------
// Exercise 3 : Comparison Operators
// ------------------------------------------------------------
void exercise3() {
    int p = 10, q = 20;

    cout << p << " == " << q << " : " << (p == q) << endl;
    cout << p << " != " << q << " : " << (p != q) << endl;
    cout << p << " >  " << q << " : " << (p >  q) << endl;
    cout << p << " <  " << q << " : " << (p <  q) << endl;
    cout << p << " >= " << q << " : " << (p >= q) << endl;
    cout << p << " <= " << q << " : " << (p <= q) << endl;
}

// ------------------------------------------------------------
// Exercise 4 : Logical Operators
// ------------------------------------------------------------
void exercise4() {
    bool x = true, y = false;

    cout << "true && false : " << (x && y) << endl;
    cout << "true || false : " << (x || y) << endl;
    cout << "!true         : " << (!x)     << endl;
    cout << "!false        : " << (!y)     << endl;

    int score = 75;
    if (score >= 50 && score <= 100)
        cout << "Score " << score << " : Pass" << endl;
    else
        cout << "Score " << score << " : Fail" << endl;
}

// ------------------------------------------------------------
// Exercise 5 : Bitwise Operators
// ------------------------------------------------------------
void exercise5() {
    int a = 6, b = 3;

    cout << "6 & 3  = " << (a & b)  << "   // 0110 & 0011 = 0010" << endl;
    cout << "6 | 3  = " << (a | b)  << "   // 0110 | 0011 = 0111" << endl;
    cout << "6 ^ 3  = " << (a ^ b)  << "   // 0110 ^ 0011 = 0101" << endl;
    cout << "~6     = " << (~a)      << "  // ~0110 = ...11111001 (two's complement)" << endl;
    cout << "6 << 1 = " << (a << 1) << "   // 0110 << 1 = 1100" << endl;
    cout << "6 >> 1 = " << (a >> 1) << "   // 0110 >> 1 = 0011" << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : Arithmetic Operators ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : Increment & Decrement ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : Comparison Operators ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : Logical Operators ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : Bitwise Operators ===" << endl;
    exercise5();

    return 0;
}
