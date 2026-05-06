// ============================================================
//  06-functions.cpp | By Claude
//  Topic : Functions
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Basic Function
// Write a function called `greet` that takes a string `name`
// and prints "Hello, [name]! Welcome to cpp-grind."
// Call it from main with your name.
// ------------------------------------------------------------
void exercise1() {
    // TODO: write your function above main and call it here

}

// ------------------------------------------------------------
// Exercise 2 : Return Value & Parameters
// Write a function `power(base, exp)` that returns
// base raised to the power of exp.
// Do NOT use <cmath> — use a loop instead.
// Print: 2^10 = 1024
// ------------------------------------------------------------
void exercise2() {
    // TODO: write your function above main and call it here

}

// ------------------------------------------------------------
// Exercise 3 : Function Overloading
// Write two overloaded functions named `add`:
//   - add(int a, int b)    returns int
//   - add(double a, double b) returns double
// Call both and print the results.
// ------------------------------------------------------------
void exercise3() {
    // TODO: write your functions above main and call them here

}

// ------------------------------------------------------------
// Exercise 4 : Default Parameters
// Write a function `introduce(name, age, country = "Thailand")`
// that prints: "Hi, I'm [name], [age] years old, from [country]."
// Call it twice:
//   - once with all 3 arguments
//   - once with only name and age (uses default country)
// ------------------------------------------------------------
void exercise4() {
    // TODO: write your function above main and call it here

}

// ------------------------------------------------------------
// Exercise 5 : Pass by Value vs Pass by Reference
// Write two functions:
//   - `doubleVal(int x)`     — pass by value, doubles x
//   - `doubleRef(int &x)`    — pass by reference, doubles x
// Declare int n = 5.
// Call doubleVal(n), print n (should still be 5).
// Call doubleRef(n), print n (should now be 10).
// Add comments explaining why the results differ.
// ------------------------------------------------------------
void exercise5() {
    // TODO: write your functions above main and call them here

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
