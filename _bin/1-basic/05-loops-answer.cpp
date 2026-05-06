// ============================================================
//  05-loops-answer.cpp | By Claude
//  Topic : Loops — Answer Key
//  
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : for Loop
// ------------------------------------------------------------
void exercise1() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}

// ------------------------------------------------------------
// Exercise 2 : while Loop
// ------------------------------------------------------------
void exercise2() {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;

    long long result = 1;
    int i = 1;
    while (i <= n) {
        result *= i;
        i++;
    }

    cout << n << "! = " << result << endl;
}

// ------------------------------------------------------------
// Exercise 3 : do-while Loop
// ------------------------------------------------------------
void exercise3() {
    int n;

    do {
        cout << "Enter a number between 1 and 10: ";
        cin >> n;
        if (n < 1 || n > 10)
            cout << "Invalid! Try again." << endl;
    } while (n < 1 || n > 10);

    cout << "Valid input: " << n << endl;
}

// ------------------------------------------------------------
// Exercise 4 : Nested Loop
// ------------------------------------------------------------
void exercise4() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

// ------------------------------------------------------------
// Exercise 5 : break & continue
// ------------------------------------------------------------
void exercise5() {
    for (int i = 1; i <= 20; i++) {
        if (i > 15) break;       // stop if greater than 15
        if (i % 3 == 0) continue; // skip multiples of 3
        cout << i << " ";
    }
    cout << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : for Loop ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : while Loop ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : do-while Loop ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : Nested Loop ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : break & continue ===" << endl;
    exercise5();

    return 0;
}
