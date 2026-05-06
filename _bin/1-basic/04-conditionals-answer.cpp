// ============================================================
//  04-conditionals-answer.cpp | By Claude
//  Topic : Conditionals — Answer Key
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : if / else if / else
// ------------------------------------------------------------
void exercise1() {
    int score;
    cout << "Enter score (0-100): ";
    cin >> score;

    if (score >= 90 && score <= 100)
        cout << "Grade: A" << endl;
    else if (score >= 80)
        cout << "Grade: B" << endl;
    else if (score >= 70)
        cout << "Grade: C" << endl;
    else if (score >= 60)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: F" << endl;
}

// ------------------------------------------------------------
// Exercise 2 : Nested if
// ------------------------------------------------------------
void exercise2() {
    int a, b;
    cout << "Enter a: "; cin >> a;
    cout << "Enter b: "; cin >> b;

    if (a > 0) {
        if (a > b)
            cout << "a is greater than b" << endl;
        else if (a < b)
            cout << "a is less than b" << endl;
        else
            cout << "a is equal to b" << endl;
    } else {
        cout << "a is not positive" << endl;
    }
}

// ------------------------------------------------------------
// Exercise 3 : Switch Statement
// ------------------------------------------------------------
void exercise3() {
    int day;
    cout << "Enter day number (1-7): ";
    cin >> day;

    switch (day) {
        case 1: cout << "Monday"    << endl; break;
        case 2: cout << "Tuesday"   << endl; break;
        case 3: cout << "Wednesday" << endl; break;
        case 4: cout << "Thursday"  << endl; break;
        case 5: cout << "Friday"    << endl; break;
        case 6: cout << "Saturday"  << endl; break;
        case 7: cout << "Sunday"    << endl; break;
        default: cout << "Invalid input" << endl;
    }
}

// ------------------------------------------------------------
// Exercise 4 : Ternary Operator
// ------------------------------------------------------------
void exercise4() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    string evenOdd = (n % 2 == 0) ? "Even" : "Odd";
    cout << n << " is " << evenOdd << endl;

    string sign = (n > 0) ? "Positive" : (n < 0) ? "Negative" : "Zero";
    cout << n << " is " << sign << endl;
}

// ------------------------------------------------------------
// Exercise 5 : Switch with Fall-through
// ------------------------------------------------------------
void exercise5() {
    int month;
    cout << "Enter month (1-12): ";
    cin >> month;

    switch (month) {
        case 1: case 3: case 5:
        case 7: case 8: case 10:
        case 12:
            cout << "31 days" << endl;
            break;
        case 4: case 6:
        case 9: case 11:
            cout << "30 days" << endl;
            break;
        case 2:
            cout << "28 days" << endl;
            break;
        default:
            cout << "Invalid month" << endl;
    }
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : if / else if / else ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : Nested if ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : Switch Statement ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : Ternary Operator ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : Switch with Fall-through ===" << endl;
    exercise5();

    return 0;
}
