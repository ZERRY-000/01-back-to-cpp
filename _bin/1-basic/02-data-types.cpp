// ============================================================
//  02-data-types.cpp | By Claude
//  Topic : Data Types
//  
// ============================================================

#include <iostream>
#include <string>
#include <limits>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Primitive Data Types
// Declare one variable for each type:
//   int, float, double, char, bool, long, short
// Assign any value and print each with its type name.
// e.g. "int     : 42"
// ------------------------------------------------------------
void exercise1() {
    // TODO: write your code here
    
}

// ------------------------------------------------------------
// Exercise 2 : Size of Types
// Use sizeof() to print the size (in bytes) of:
//   int, float, double, char, bool, long, long long, short
// e.g. "sizeof(int) = 4 bytes"
// ------------------------------------------------------------
void exercise2() {
    // TODO: write your code here

}

// ------------------------------------------------------------
// Exercise 3 : Overflow Behavior
// Declare an unsigned char (range 0–255).
// Set it to 255, print it.
// Then add 1 and print again.
// What happens? Add a comment explaining the result.
// ------------------------------------------------------------
void exercise3() {
    // TODO: write your code here

}

// ------------------------------------------------------------
// Exercise 4 : Char & ASCII
// Declare char c = 'A'.
// Print the character and its ASCII value (cast to int).
// Then loop from 'A' to 'Z' and print all uppercase letters
// on one line separated by spaces.
// ------------------------------------------------------------
void exercise4() {
    // TODO: write your code here

}

// ------------------------------------------------------------
// Exercise 5 : Type Limits
// Using <limits>, print the min and max values of:
//   int, long long, float, double
// e.g. "int min: -2147483648  max: 2147483647"
// ------------------------------------------------------------
void exercise5() {
    // TODO: write your code here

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
