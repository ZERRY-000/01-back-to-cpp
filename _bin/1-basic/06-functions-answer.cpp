// ============================================================
//  06-functions-answer.cpp | By Claude
//  Topic : Functions — Answer Key
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Basic Function
// ------------------------------------------------------------
void greet(string name) {
    cout << "Hello, " << name << "! Welcome to cpp-grind." << endl;
}

void exercise1() {
    greet("John");
}

// ------------------------------------------------------------
// Exercise 2 : Return Value & Parameters
// ------------------------------------------------------------
long long power(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

void exercise2() {
    cout << "2^10 = " << power(2, 10) << endl;
    cout << "3^5  = " << power(3, 5)  << endl;
}

// ------------------------------------------------------------
// Exercise 3 : Function Overloading
// ------------------------------------------------------------
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

void exercise3() {
    cout << "add(3, 4)       = " << add(3, 4)       << endl;
    cout << "add(1.5, 2.7)   = " << add(1.5, 2.7)   << endl;
}

// ------------------------------------------------------------
// Exercise 4 : Default Parameters
// ------------------------------------------------------------
void introduce(string name, int age, string country = "Thailand") {
    cout << "Hi, I'm " << name << ", " << age << " years old, from " << country << "." << endl;
}

void exercise4() {
    introduce("Alice", 22, "Japan");  // all 3 arguments
    introduce("Bob", 19);             // uses default country
}

// ------------------------------------------------------------
// Exercise 5 : Pass by Value vs Pass by Reference
// ------------------------------------------------------------
void doubleVal(int x) {
    x *= 2;
    // x is a copy — the original variable is NOT affected
}

void doubleRef(int &x) {
    x *= 2;
    // x is a reference — the original variable IS modified
}

void exercise5() {
    int n = 5;

    doubleVal(n);
    cout << "After doubleVal: n = " << n << endl; // still 5

    doubleRef(n);
    cout << "After doubleRef: n = " << n << endl; // now 10
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : Basic Function ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : Return Value & Parameters ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : Function Overloading ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : Default Parameters ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : Pass by Value vs Reference ===" << endl;
    exercise5();

    return 0;
}
