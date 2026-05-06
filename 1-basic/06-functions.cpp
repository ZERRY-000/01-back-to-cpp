// ============================================================
//  06-functions.cpp | By Claude
//  Topic : Functions
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// 1. Basic Function (void — returns nothing)
// A function groups reusable code under a name.
// void means the function does not return any value.
// ------------------------------------------------------------
void greet(string name) {               // string name is the parameter
    cout << "Hello, " << name << "! Welcome to cpp-grind." << endl;
}

void example1() {
    greet("John");                      // "John" is the argument passed to the function
    greet("Alice");                     // same function, different argument
}

// ------------------------------------------------------------
// 2. Return Value & Parameters
// A function can return a value using a return type.
// The return type replaces void (e.g. int, double, string).
// ------------------------------------------------------------
int add(int a, int b) {                 // int means this function returns an integer
    return a + b;                       // return sends the value back to the caller
}

double circle_area(double radius) {
    const double PI = 3.14159;
    return PI * radius * radius;        // computed value is returned
}

void example2() {
    int sum = add(3, 4);                // return value stored in sum
    cout << "3 + 4       = " << sum << endl;
    cout << "10 + 20     = " << add(10, 20) << endl; // used directly without storing
    cout << "Circle area = " << circle_area(5.0) << endl;
}

// ------------------------------------------------------------
// 3. Function Overloading
// Multiple functions can share the same name as long as
// their parameter types or count are different.
// The compiler picks the correct version automatically.
// ------------------------------------------------------------
int    multiply(int a, int b)       { return a * b; }
double multiply(double a, double b) { return a * b; } // same name, different types
int    multiply(int a, int b, int c){ return a * b * c; } // same name, different count

void example3() {
    cout << "multiply(3, 4)          = " << multiply(3, 4)         << endl; // calls int version
    cout << "multiply(1.5, 2.5)      = " << multiply(1.5, 2.5)     << endl; // calls double version
    cout << "multiply(2, 3, 4)       = " << multiply(2, 3, 4)      << endl; // calls 3-param version
}

// ------------------------------------------------------------
// 4. Default Parameters
// Parameters can have default values.
// If the caller doesn't provide them, the default is used.
// Default parameters must be at the END of the parameter list.
// ------------------------------------------------------------
void introduce(string name, int age, string country = "Thailand") { // country has a default
    cout << "Hi, I'm " << name << ", " << age << " yrs old, from " << country << "." << endl;
}

void example4() {
    introduce("Alice", 22, "Japan");    // all 3 provided — uses "Japan"
    introduce("Bob", 19);              // only 2 provided — uses default "Thailand"
}

// ------------------------------------------------------------
// 5. Pass by Value vs Pass by Reference
// By value:     function gets a COPY — original is unchanged
// By reference: function gets the ORIGINAL — changes affect it
// Use & to pass by reference.
// ------------------------------------------------------------
void doubleByValue(int x) {            // x is a copy of the original
    x *= 2;                            // only the copy is modified
}

void doubleByRef(int& x) {             // & means x IS the original variable
    x *= 2;                            // the original is modified
}

void example5() {
    int a = 5;
    doubleByValue(a);
    cout << "After byValue : a = " << a << endl; // still 5 — copy was changed, not original

    int b = 5;
    doubleByRef(b);
    cout << "After byRef   : b = " << b << endl; // now 10 — original was changed
}

// ------------------------------------------------------------
// 6. Pass by Const Reference
// Passing large objects by reference avoids copying (efficient),
// but const prevents the function from modifying the original.
// ------------------------------------------------------------
void printInfo(const string& name, const int& age) { // const = read-only reference
    cout << "Name: " << name << " | Age: " << age << endl;
    // name = "other"; // ERROR: cannot modify a const reference
}

void example6() {
    string n = "Charlie";
    int    a = 25;
    printInfo(n, a);                   // no copy made — efficient and safe
}

// ------------------------------------------------------------
// 7. Function Declaration (Prototype)
// If a function is defined AFTER main, it must be declared
// above main so the compiler knows it exists.
// ------------------------------------------------------------
int power(int base, int exp);          // prototype — tells compiler the signature

void example7() {
    cout << "2^8  = " << power(2, 8)  << endl; // can call even though defined below
    cout << "3^4  = " << power(3, 4)  << endl;
}

int power(int base, int exp) {         // actual definition can be anywhere after prototype
    int result = 1;
    for (int i = 0; i < exp; i++) result *= base;
    return result;
}

// ------------------------------------------------------------
// 8. Recursive Function
// A function that calls itself. Must have a base case
// to stop — otherwise it loops forever (stack overflow).
// ------------------------------------------------------------
int factorial(int n) {
    if (n <= 1) return 1;              // base case: stop recursion at 0 or 1
    return n * factorial(n - 1);      // recursive case: calls itself with smaller n
}

int fibonacci(int n) {
    if (n <= 1) return n;              // base case: fib(0)=0, fib(1)=1
    return fibonacci(n - 1) + fibonacci(n - 2); // sum of previous two
}

void example8() {
    cout << "5!       = " << factorial(5) << endl;  // 120
    cout << "fib(7)   = " << fibonacci(7) << endl;  // 13
}

// ------------------------------------------------------------
// 9. Inline Function
// Suggests to the compiler to insert the function body
// directly at the call site — avoids function call overhead.
// Best for very small, frequently called functions.
// ------------------------------------------------------------
inline int square(int x) {             // inline hint to the compiler
    return x * x;
}

void example9() {
    cout << "square(4) = " << square(4) << endl;  // 16
    cout << "square(7) = " << square(7) << endl;  // 49
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Basic Function ===" << endl;
    example1();

    cout << "\n=== 2. Return Value & Parameters ===" << endl;
    example2();

    cout << "\n=== 3. Function Overloading ===" << endl;
    example3();

    cout << "\n=== 4. Default Parameters ===" << endl;
    example4();

    cout << "\n=== 5. Pass by Value vs Reference ===" << endl;
    example5();

    cout << "\n=== 6. Const Reference ===" << endl;
    example6();

    cout << "\n=== 7. Function Prototype ===" << endl;
    example7();

    cout << "\n=== 8. Recursive Function ===" << endl;
    example8();

    cout << "\n=== 9. Inline Function ===" << endl;
    example9();

    return 0;
}
