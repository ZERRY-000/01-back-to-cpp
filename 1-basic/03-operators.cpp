// ============================================================
//  03-operators.cpp | By Claude
//  Topic : Operators
//  
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// 1. Arithmetic Operators
// ------------------------------------------------------------
void example1() {
    int a = 15, b = 4;

    cout << a << " + " << b << " = " << a + b << endl; // 19
    cout << a << " - " << b << " = " << a - b << endl; // 11
    cout << a << " * " << b << " = " << a * b << endl; // 60
    cout << a << " / " << b << " = " << a / b << endl; // 3  (integer division)
    cout << a << " % " << b << " = " << a % b << endl; // 3  (remainder)

    // double division
    cout << "(double)" << a << " / " << b << " = " << (double)a / b << endl; // 3.75
}

// ------------------------------------------------------------
// 2. Increment & Decrement
// ------------------------------------------------------------
void example2() {
    int x = 5;

    // postfix: returns current value THEN increments
    cout << "x   = " << x   << endl; // 5
    cout << "x++ = " << x++ << endl; // 5 (returns 5, then x becomes 6)
    cout << "x   = " << x   << endl; // 6

    // prefix: increments THEN returns new value
    cout << "++x = " << ++x << endl; // 7 (x becomes 7, then returns 7)
    cout << "x   = " << x   << endl; // 7

    // same for decrement
    cout << "x-- = " << x-- << endl; // 7 (returns 7, then x becomes 6)
    cout << "--x = " << --x << endl; // 5 (x becomes 5, then returns 5)
}

// ------------------------------------------------------------
// 3. Comparison Operators
// ------------------------------------------------------------
void example3() {
    int p = 10, q = 20;

    cout << p << " == " << q << " : " << (p == q) << endl; // 0 (false)
    cout << p << " != " << q << " : " << (p != q) << endl; // 1 (true)
    cout << p << " >  " << q << " : " << (p >  q) << endl; // 0
    cout << p << " <  " << q << " : " << (p <  q) << endl; // 1
    cout << p << " >= " << q << " : " << (p >= q) << endl; // 0
    cout << p << " <= " << q << " : " << (p <= q) << endl; // 1
}

// ------------------------------------------------------------
// 4. Logical Operators
// ------------------------------------------------------------
void example4() {
    bool x = true, y = false;

    cout << "true  && false : " << (x && y) << endl; // 0
    cout << "true  || false : " << (x || y) << endl; // 1
    cout << "!true          : " << (!x)     << endl; // 0
    cout << "!false         : " << (!y)     << endl; // 1

    // short-circuit evaluation
    int n = 0;
    // n != 0 is false, so right side is NOT evaluated (avoids division by zero)
    if (n != 0 && 10 / n > 1)
        cout << "executed" << endl;
    else
        cout << "short-circuit: right side skipped safely" << endl;
}

// ------------------------------------------------------------
// 5. Bitwise Operators
// ------------------------------------------------------------
void example5() {
    int a = 6, b = 3; // a = 0110, b = 0011

    cout << "6 &  3 = " << (a &  b) << "   // 0110 & 0011 = 0010" << endl; // 2
    cout << "6 |  3 = " << (a |  b) << "   // 0110 | 0011 = 0111" << endl; // 7
    cout << "6 ^  3 = " << (a ^  b) << "   // 0110 ^ 0011 = 0101" << endl; // 5
    cout << "~6     = " << (~a)      << "  // ~0110 = ...11111001"  << endl; // -7
    cout << "6 << 1 = " << (a << 1) << "   // 0110 << 1   = 1100"  << endl; // 12
    cout << "6 >> 1 = " << (a >> 1) << "   // 0110 >> 1   = 0011"  << endl; // 3
}

// ------------------------------------------------------------
// 6. Assignment Operators
// ------------------------------------------------------------
void example6() {
    int n = 10;
    cout << "n      = " << n   << endl;

    n += 5;  cout << "n += 5  : " << n << endl; // 15
    n -= 3;  cout << "n -= 3  : " << n << endl; // 12
    n *= 2;  cout << "n *= 2  : " << n << endl; // 24
    n /= 4;  cout << "n /= 4  : " << n << endl; // 6
    n %= 4;  cout << "n %= 4  : " << n << endl; // 2
    n &= 3;  cout << "n &= 3  : " << n << endl; // 2 & 3 = 2
    n |= 4;  cout << "n |= 4  : " << n << endl; // 2 | 4 = 6
    n ^= 1;  cout << "n ^= 1  : " << n << endl; // 6 ^ 1 = 7
    n <<= 1; cout << "n <<= 1 : " << n << endl; // 7 << 1 = 14
    n >>= 1; cout << "n >>= 1 : " << n << endl; // 14 >> 1 = 7
}

// ------------------------------------------------------------
// 7. Ternary Operator
// ------------------------------------------------------------
void example7() {
    int a = 10, b = 20;

    int max  = (a > b) ? a : b;
    cout << "max(10, 20)  = " << max << endl; // 20

    string sign = (a > 0) ? "Positive" : (a < 0) ? "Negative" : "Zero";
    cout << "sign of 10   = " << sign << endl; // Positive

    // nested ternary for grade
    int score = 85;
    string grade = (score >= 90) ? "A" :
                   (score >= 80) ? "B" :
                   (score >= 70) ? "C" :
                   (score >= 60) ? "D" : "F";
    cout << "grade(85)    = " << grade << endl; // B
}

// ------------------------------------------------------------
// 8. Operator Precedence
// ------------------------------------------------------------
void example8() {
    // higher precedence evaluated first: * before +
    int a = 2 + 3 * 4;       // 2 + 12 = 14
    int b = (2 + 3) * 4;     // 5 * 4  = 20
    int c = 10 - 4 / 2 + 1;  // 10 - 2 + 1 = 9
    bool d = 5 > 3 && 2 < 4; // true && true = true

    cout << "2 + 3 * 4         = " << a << endl; // 14
    cout << "(2 + 3) * 4       = " << b << endl; // 20
    cout << "10 - 4 / 2 + 1    = " << c << endl; // 9
    cout << "5 > 3 && 2 < 4    = " << d << endl; // 1
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Arithmetic Operators ===" << endl;
    example1();

    cout << "\n=== 2. Increment & Decrement ===" << endl;
    example2();

    cout << "\n=== 3. Comparison Operators ===" << endl;
    example3();

    cout << "\n=== 4. Logical Operators ===" << endl;
    example4();

    cout << "\n=== 5. Bitwise Operators ===" << endl;
    example5();

    cout << "\n=== 6. Assignment Operators ===" << endl;
    example6();

    cout << "\n=== 7. Ternary Operator ===" << endl;
    example7();

    cout << "\n=== 8. Operator Precedence ===" << endl;
    example8();

    return 0;
}
