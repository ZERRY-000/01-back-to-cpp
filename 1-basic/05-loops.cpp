// ============================================================
//  05-loops.cpp | By Claude
//  Topic : Loops
//
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// 1. for Loop
// Best used when you know exactly how many times to loop.
// Structure: for (init; condition; update)
// ------------------------------------------------------------
void example1()
{
    // init: int i = 0  — start at 0
    // condition: i < 5 — keep looping while i is less than 5
    // update: i++      — increment i after each iteration
    for (int i = 0; i < 5; i++)
    {
        cout << "i = " << i << endl;
    }

    // counting down
    for (int i = 5; i > 0; i--)
    { // i-- decrements each iteration
        cout << i << " ";
    }
    cout << endl;

    // stepping by 2
    for (int i = 0; i <= 10; i += 2)
    { // i += 2 jumps by 2 each time
        cout << i << " ";
    }
    cout << endl;
}

// ------------------------------------------------------------
// 2. while Loop
// Best used when you don't know how many times to loop —
// keeps going as long as the condition is true.
// ------------------------------------------------------------
void example2()
{
    int i = 1;

    while (i <= 5)
    { // check condition BEFORE each iteration
        cout << "i = " << i << endl;
        i++; // must update manually or it loops forever
    }

    // calculate factorial using while
    int n = 6;
    long long result = 1;
    int k = 1;
    while (k <= n)
    {
        result *= k; // result = result * k
        k++;
    }
    cout << n << "! = " << result << endl; // 720
}

// ------------------------------------------------------------
// 3. do-while Loop
// Executes the body FIRST, then checks the condition.
// Guarantees the block runs at least once — unlike while.
// ------------------------------------------------------------
void example3()
{
    int i = 1;

    do
    {
        cout << "i = " << i << endl; // runs at least once even if condition is false
        i++;
    } while (i <= 5); // condition checked AFTER each iteration

    // common use case: input validation
    int n;
    do
    {
        cout << "Enter a number between 1-10: ";
        n = 3; // simulated input for demo
        cout << n << endl;
    } while (n < 1 || n > 10); // keeps asking until valid input
    cout << "Valid input: " << n << endl;
}

// ------------------------------------------------------------
// 4. Nested Loops
// A loop inside another loop. The inner loop completes
// all its iterations for each single iteration of the outer loop.
// ------------------------------------------------------------
void example4()
{
    // multiplication table
    for (int i = 1; i <= 3; i++)
    { // outer loop: rows
        for (int j = 1; j <= 3; j++)
        {                          // inner loop: columns — runs fully for each i
            cout << i * j << "\t"; // \t is a tab character for alignment
        }
        cout << endl; // new line after each row
    }

    // star pattern
    int rows = 5;
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        { // j goes up to i, so each row has more stars
            cout << "* ";
        }
        cout << endl;
    }
}

// ------------------------------------------------------------
// 5. break & continue
// break    — immediately exits the loop entirely
// continue — skips the rest of this iteration, jumps to next
// ------------------------------------------------------------
void example5()
{
    // break: stop loop when condition met
    for (int i = 1; i <= 10; i++)
    {
        if (i == 6)
            break; // exits the loop when i hits 6
        cout << i << " ";
    }
    cout << "(stopped at 6)" << endl;

    // continue: skip specific iterations
    for (int i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;     // skip even numbers, jump to next iteration
        cout << i << " "; // only odd numbers are printed
    }
    cout << "(odd only)" << endl;

    // break in while
    int n = 0;
    while (true)
    { // infinite loop — relies on break to exit
        if (n >= 5)
            break;
        cout << n << " ";
        n++;
    }
    cout << "(break from infinite loop)" << endl;
}

// ------------------------------------------------------------
// 6. Range-based for Loop (C++11)
// A cleaner syntax for looping over arrays or collections.
// No index needed — directly accesses each element.
// ------------------------------------------------------------
void example6()
{
    int arr[] = {10, 20, 30, 40, 50};

    // auto deduces the type automatically (int here)
    for (auto x : arr)
    { // x takes the value of each element in arr
        cout << x << " ";
    }
    cout << endl;

    // use & to modify elements in place (reference)
    for (auto &x : arr)
    { // & means x is a reference — changes affect original
        x *= 2;
    }
    for (auto x : arr)
        cout << x << " "; // now prints doubled values
    cout << endl;
}

// ------------------------------------------------------------
// 7. Loop with Multiple Variables & Infinite Loop
// for loop can initialize and update multiple variables.
// Infinite loops run until a break or return is hit.
// ------------------------------------------------------------
void example7()
{
    // multiple variables in for loop
    for (int i = 0, j = 10; i < j; i++, j--)
    { // i++ and j-- updated together
        cout << "i=" << i << " j=" << j << endl;
    }

    // infinite loop with counter (controlled exit)
    int count = 0;
    for (;;)
    { // for(;;) means no init, no condition, no update = infinite
        count++;
        if (count == 3)
            break; // manually exit after 3 iterations
    }
    cout << "Exited after " << count << " iterations" << endl;
}

// ------------------------------------------------------------
int main()
{
    cout << "=== 1. for Loop ===" << endl;
    example1();

    cout << "\n=== 2. while Loop ===" << endl;
    example2();

    cout << "\n=== 3. do-while Loop ===" << endl;
    example3();

    cout << "\n=== 4. Nested Loops ===" << endl;
    example4();

    cout << "\n=== 5. break & continue ===" << endl;
    example5();

    cout << "\n=== 6. Range-based for Loop ===" << endl;
    example6();

    cout << "\n=== 7. Multiple Variables & Infinite Loop ===" << endl;
    example7();

    return 0;
}
