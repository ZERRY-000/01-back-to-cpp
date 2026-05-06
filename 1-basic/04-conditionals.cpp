// ============================================================
//  04-conditionals.cpp | By Claude
//  Topic : Conditionals
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// 1. if / else if / else
// The most basic conditional. Checks conditions top to bottom
// and executes the first block that is true.
// ------------------------------------------------------------
void example1() {
    int score = 85;

    if (score >= 90) {
        cout << "Grade: A" << endl;        // executes if score is 90 or above
    } else if (score >= 80) {
        cout << "Grade: B" << endl;        // executes if score is 80–89
    } else if (score >= 70) {
        cout << "Grade: C" << endl;
    } else if (score >= 60) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;        // executes if none of the above matched
    }
}

// ------------------------------------------------------------
// 2. Nested if
// An if statement inside another if. Used when a condition
// depends on another condition being true first.
// ------------------------------------------------------------
void example2() {
    int a = 10, b = 20;

    if (a > 0) {                           // outer condition: is a positive?
        if (a > b) {                       // inner condition: only checked if outer is true
            cout << "a is greater than b" << endl;
        } else if (a < b) {
            cout << "a is less than b" << endl;
        } else {
            cout << "a equals b" << endl;
        }
    } else {
        cout << "a is not positive" << endl;
    }
}

// ------------------------------------------------------------
// 3. Switch Statement
// Used when comparing one variable against many fixed values.
// More readable than long if/else chains for discrete values.
// ------------------------------------------------------------
void example3() {
    int day = 3;

    switch (day) {                         // evaluate the value of day
        case 1:                            // if day == 1
            cout << "Monday" << endl;
            break;                         // break exits the switch — without it, falls through to next case
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wednesday" << endl;
            break;
        case 4:
            cout << "Thursday" << endl;
            break;
        case 5:
            cout << "Friday" << endl;
            break;
        case 6:
            cout << "Saturday" << endl;
            break;
        case 7:
            cout << "Sunday" << endl;
            break;
        default:                           // runs if no case matched
            cout << "Invalid day" << endl;
    }
}

// ------------------------------------------------------------
// 4. Switch with Fall-through
// Omitting break causes execution to "fall through" to the
// next case. Useful when multiple values share the same logic.
// ------------------------------------------------------------
void example4() {
    int month = 4;

    switch (month) {
        case 1: case 3: case 5:
        case 7: case 8: case 10:
        case 12:                           // all these cases share the same block
            cout << "31 days" << endl;
            break;
        case 4: case 6:
        case 9: case 11:
            cout << "30 days" << endl;
            break;
        case 2:
            cout << "28 days (or 29 in leap year)" << endl;
            break;
        default:
            cout << "Invalid month" << endl;
    }
}

// ------------------------------------------------------------
// 5. Ternary Operator ( condition ? value_if_true : value_if_false )
// A compact one-liner alternative to simple if/else.
// Best used for simple assignments or prints — not complex logic.
// ------------------------------------------------------------
void example5() {
    int n = 7;

    string evenOdd = (n % 2 == 0) ? "Even" : "Odd"; // if divisible by 2 → Even, else → Odd
    cout << n << " is " << evenOdd << endl;

    string sign = (n > 0) ? "Positive" : (n < 0) ? "Negative" : "Zero"; // chained ternary
    cout << n << " is " << sign << endl;

    int a = 10, b = 30;
    int max = (a > b) ? a : b;             // returns a if a > b, otherwise returns b
    cout << "max(" << a << ", " << b << ") = " << max << endl;
}

// ------------------------------------------------------------
// 6. Conditional with Logical Operators
// Combine multiple conditions in one if statement using
// && (AND), || (OR), ! (NOT).
// ------------------------------------------------------------
void example6() {
    int age    = 20;
    bool hasID = true;

    // && means BOTH conditions must be true
    if (age >= 18 && hasID) {
        cout << "Access granted" << endl;
    }

    int score = 45;
    // || means AT LEAST ONE condition must be true
    if (score < 0 || score > 100) {
        cout << "Invalid score" << endl;
    } else {
        cout << "Valid score: " << score << endl;
    }

    bool isRaining = false;
    // ! flips the boolean value
    if (!isRaining) {
        cout << "No umbrella needed" << endl;
    }
}

// ------------------------------------------------------------
// 7. Short-Circuit Evaluation
// With &&: if left side is false, right side is NOT evaluated.
// With ||: if left side is true,  right side is NOT evaluated.
// This prevents unnecessary or dangerous evaluations.
// ------------------------------------------------------------
void example7() {
    int n = 0;

    // Without short-circuit, 10/n would cause division by zero
    // Because n != 0 is FALSE, the right side is skipped entirely
    if (n != 0 && 10 / n > 1) {
        cout << "condition true" << endl;
    } else {
        cout << "short-circuit: division skipped safely" << endl;
    }

    bool found = true;
    // Because found is TRUE, the right side is skipped
    if (found || expensiveCheck()) { // expensiveCheck() never runs
        cout << "short-circuit: right side skipped" << endl;
    }
}

// dummy function to show short-circuit concept
bool expensiveCheck() {
    cout << "expensive check ran!" << endl;
    return true;
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. if / else if / else ===" << endl;
    example1();

    cout << "\n=== 2. Nested if ===" << endl;
    example2();

    cout << "\n=== 3. Switch Statement ===" << endl;
    example3();

    cout << "\n=== 4. Switch with Fall-through ===" << endl;
    example4();

    cout << "\n=== 5. Ternary Operator ===" << endl;
    example5();

    cout << "\n=== 6. Logical Operators in Conditions ===" << endl;
    example6();

    cout << "\n=== 7. Short-Circuit Evaluation ===" << endl;
    example7();

    return 0;
}
