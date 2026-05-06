// ============================================================
//  09-pointers.cpp | By Claude
//  Topic : Pointers
//  
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// 1. Basic Pointer — Declaration & Dereference
// A pointer stores the MEMORY ADDRESS of another variable.
// & (address-of operator) — gets the address of a variable
// * (dereference operator) — gets the value at that address
// ------------------------------------------------------------
void example1() {
    int x = 42;
    int* p = &x;                        // p stores the address of x — int* means "pointer to int"

    cout << "Value of x      : " << x   << endl; // 42
    cout << "Address of x    : " << &x  << endl; // memory address e.g. 0x61ff08
    cout << "p holds address : " << p   << endl; // same address as &x
    cout << "Value at p (*)  : " << *p  << endl; // 42 — dereference: go to address and get value

    *p = 100;                           // dereference and change the value at that address
    cout << "x after *p=100  : " << x  << endl; // x is now 100 — same memory was modified
}

// ------------------------------------------------------------
// 2. Pointer Types
// The type of a pointer must match the type it points to.
// Each type has its own size in memory.
// ------------------------------------------------------------
void example2() {
    int    a = 10;
    double b = 3.14;
    char   c = 'Z';
    bool   d = true;

    int*    pa = &a;                    // pointer to int
    double* pb = &b;                    // pointer to double
    char*   pc = &c;                    // pointer to char
    bool*   pd = &d;                    // pointer to bool

    cout << "int*    size : " << sizeof(pa) << " bytes" << endl; // pointer size is always 4 or 8 bytes
    cout << "double* size : " << sizeof(pb) << " bytes" << endl; // regardless of type it points to
    cout << "*pa = " << *pa << " | *pb = " << *pb << " | *pc = " << *pc << endl;
}

// ------------------------------------------------------------
// 3. Null Pointer
// A pointer that points to nothing. Always initialize
// pointers to nullptr if not yet assigned — avoids undefined behavior.
// ------------------------------------------------------------
void example3() {
    int* p = nullptr;                   // nullptr means "points to nothing" (C++11)
    // int* p = NULL;                   // older style — same concept

    cout << "p is nullptr: " << (p == nullptr) << endl; // 1 (true)

    // always check before dereferencing — dereferencing nullptr crashes the program
    if (p != nullptr) {
        cout << *p << endl;
    } else {
        cout << "Pointer is null — cannot dereference" << endl;
    }

    int x = 55;
    p = &x;                             // now p points to x — no longer null
    cout << "After assign: " << *p << endl;
}

// ------------------------------------------------------------
// 4. Pointer Arithmetic
// You can add/subtract integers from pointers.
// Each +1 moves the pointer forward by sizeof(type) bytes.
// This is the foundation of how arrays work internally.
// ------------------------------------------------------------
void example4() {
    int arr[] = {10, 20, 30, 40, 50};
    int* p = arr;                       // pointer to first element (arr == &arr[0])

    cout << "p   points to arr[0]: " << *p     << endl; // 10
    cout << "p+1 points to arr[1]: " << *(p+1) << endl; // 20 — moves 4 bytes forward (sizeof int)
    cout << "p+2 points to arr[2]: " << *(p+2) << endl; // 30
    cout << "p+4 points to arr[4]: " << *(p+4) << endl; // 50

    // iterate array using pointer arithmetic
    cout << "Using pointer: ";
    for (int i = 0; i < 5; i++) {
        cout << *(p + i) << " ";        // *(p+i) is equivalent to arr[i]
    }
    cout << endl;

    // p++ moves pointer to next element
    p++;                                // p now points to arr[1]
    cout << "After p++: " << *p << endl; // 20
}

// ------------------------------------------------------------
// 5. Pointers & Functions
// Passing a pointer to a function lets it modify the original.
// This is how C achieves "pass by reference".
// ------------------------------------------------------------
void incrementByPointer(int* p) {       // receives address of the variable
    (*p)++;                             // dereference to get value, then increment
}

void swap(int* a, int* b) {             // swap two values using pointers
    int temp = *a;
    *a = *b;
    *b = temp;
}

void example5() {
    int x = 10;
    cout << "Before increment: " << x << endl; // 10
    incrementByPointer(&x);                    // pass address of x
    cout << "After increment : " << x << endl; // 11

    int a = 5, b = 20;
    cout << "Before swap: a=" << a << " b=" << b << endl;
    swap(&a, &b);
    cout << "After swap : a=" << a << " b=" << b << endl;
}

// ------------------------------------------------------------
// 6. Dynamic Memory Allocation (new & delete)
// new  — allocates memory on the HEAP at runtime
// delete — frees that memory (must do this to avoid memory leaks)
// Stack memory is automatic; heap memory is manual.
// ------------------------------------------------------------
void example6() {
    // allocate single variable
    int* p = new int;                   // allocate memory for one int on the heap
    *p = 99;                            // store value at that memory
    cout << "Heap int : " << *p << endl;
    delete p;                           // free the memory — must always do this
    p = nullptr;                        // good practice: set to nullptr after delete

    // allocate with initial value
    double* d = new double(3.14);       // allocate and initialize
    cout << "Heap double: " << *d << endl;
    delete d;

    // allocate array on heap
    int size = 5;
    int* arr = new int[size];           // allocate array of 5 ints on heap
    for (int i = 0; i < size; i++) arr[i] = (i + 1) * 10;
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
    delete[] arr;                       // delete[] for arrays — NOT just delete
}

// ------------------------------------------------------------
// 7. Pointer to Pointer
// A pointer can point to another pointer.
// Used in dynamic 2D arrays and complex data structures.
// ------------------------------------------------------------
void example7() {
    int x = 42;
    int*  p  = &x;                      // p  points to x
    int** pp = &p;                      // pp points to p (pointer to pointer)

    cout << "x         : " << x    << endl; // 42
    cout << "*p        : " << *p   << endl; // 42 — dereference p
    cout << "**pp      : " << **pp << endl; // 42 — dereference twice to reach x

    **pp = 999;                         // modify x through double pointer
    cout << "x after **pp=999: " << x << endl; // 999
}

// ------------------------------------------------------------
// 8. const Pointer vs Pointer to const
// Two different things — know the difference!
// ------------------------------------------------------------
void example8() {
    int a = 10, b = 20;

    // pointer to const — cannot change the VALUE it points to
    const int* p1 = &a;                 // read-only value
    // *p1 = 99;                        // ERROR: cannot change value
    p1 = &b;                            // OK: can change where it points
    cout << "const int*: " << *p1 << endl;

    // const pointer — cannot change WHERE it points
    int* const p2 = &a;                 // fixed address
    *p2 = 99;                           // OK: can change the value
    // p2 = &b;                         // ERROR: cannot change address
    cout << "int* const: " << *p2 << endl; // 99

    // const pointer to const — cannot change either
    const int* const p3 = &b;           // read-only value AND fixed address
    // *p3 = 1;                         // ERROR
    // p3 = &a;                         // ERROR
    cout << "const int* const: " << *p3 << endl;
}

// ------------------------------------------------------------
// 9. void Pointer
// A void* can point to any type. Must be cast before dereferencing.
// Used in generic functions (like memcpy in C).
// ------------------------------------------------------------
void example9() {
    int    i = 42;
    double d = 3.14;
    char   c = 'A';

    void* p;                            // void* can hold address of any type

    p = &i;
    cout << "void* → int    : " << *(int*)p    << endl; // cast to int* before deref

    p = &d;
    cout << "void* → double : " << *(double*)p << endl; // cast to double*

    p = &c;
    cout << "void* → char   : " << *(char*)p   << endl; // cast to char*
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Basic Pointer ===" << endl;
    example1();

    cout << "\n=== 2. Pointer Types ===" << endl;
    example2();

    cout << "\n=== 3. Null Pointer ===" << endl;
    example3();

    cout << "\n=== 4. Pointer Arithmetic ===" << endl;
    example4();

    cout << "\n=== 5. Pointers & Functions ===" << endl;
    example5();

    cout << "\n=== 6. Dynamic Memory (new & delete) ===" << endl;
    example6();

    cout << "\n=== 7. Pointer to Pointer ===" << endl;
    example7();

    cout << "\n=== 8. const Pointer vs Pointer to const ===" << endl;
    example8();

    cout << "\n=== 9. void Pointer ===" << endl;
    example9();

    return 0;
}
