// ============================================================
//  07-arrays.cpp | By Claude
//  Topic : Arrays
//  
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// 1. Declare, Initialize & Traverse
// An array stores multiple values of the same type in a
// contiguous block of memory. Index starts at 0.
// ------------------------------------------------------------
void example1() {
    int arr[5] = {10, 20, 30, 40, 50}; // declare and initialize with 5 elements
    int empty[5] = {};                  // all elements initialized to 0
    int partial[5] = {1, 2};           // first 2 set, rest are 0

    // access by index
    cout << "arr[0] = " << arr[0] << endl; // first element
    cout << "arr[4] = " << arr[4] << endl; // last element (size - 1)

    // traverse with for loop
    for (int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    // range-based for (C++11) — cleaner when index not needed
    for (auto x : arr) cout << x << " ";
    cout << endl;
}

// ------------------------------------------------------------
// 2. Array Size & sizeof
// sizeof(arr) returns total bytes of the array.
// Dividing by sizeof one element gives the number of elements.
// ------------------------------------------------------------
void example2() {
    int arr[] = {1, 2, 3, 4, 5};       // size inferred from initializer — 5 elements

    int totalBytes  = sizeof(arr);                      // total bytes of the whole array
    int elementSize = sizeof(arr[0]);                   // bytes of one element (int = 4)
    int length      = sizeof(arr) / sizeof(arr[0]);     // number of elements

    cout << "Total bytes  : " << totalBytes  << endl;   // 20 (5 * 4)
    cout << "Element size : " << elementSize << endl;   // 4
    cout << "Length       : " << length      << endl;   // 5
}

// ------------------------------------------------------------
// 3. Common Array Operations (Min, Max, Sum, Average)
// ------------------------------------------------------------
void example3() {
    int arr[] = {4, 7, 2, 9, 1, 5, 8, 3, 6, 10};
    int size  = sizeof(arr) / sizeof(arr[0]);

    int min = arr[0], max = arr[0], sum = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] < min) min = arr[i];  // update min if smaller found
        if (arr[i] > max) max = arr[i];  // update max if larger found
        sum += arr[i];                   // accumulate sum
    }

    cout << "Min     : " << min                  << endl;
    cout << "Max     : " << max                  << endl;
    cout << "Sum     : " << sum                  << endl;
    cout << "Average : " << (double)sum / size   << endl; // cast to double for decimal result
}

// ------------------------------------------------------------
// 4. Passing Arrays to Functions
// Arrays are always passed by reference (pointer to first element).
// So the function CAN modify the original array.
// Size must be passed separately — arrays don't carry their size.
// ------------------------------------------------------------
void printArray(int arr[], int size) {  // arr[] is a pointer to the first element
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}

void doubleAll(int arr[], int size) {
    for (int i = 0; i < size; i++) arr[i] *= 2; // modifies the original array
}

void example4() {
    int arr[] = {1, 2, 3, 4, 5};
    int size  = sizeof(arr) / sizeof(arr[0]);

    cout << "Before: "; printArray(arr, size);
    doubleAll(arr, size);
    cout << "After : "; printArray(arr, size); // values are doubled in original
}

// ------------------------------------------------------------
// 5. 2D Array (Matrix)
// A 2D array is an array of arrays — like a grid/table.
// Access with two indices: arr[row][col]
// ------------------------------------------------------------
void example5() {
    int matrix[3][3] = {        // 3 rows, 3 columns
        {1, 2, 3},              // row 0
        {4, 5, 6},              // row 1
        {7, 8, 9}               // row 2
    };

    // print grid using nested loops
    for (int i = 0; i < 3; i++) {          // i = row index
        for (int j = 0; j < 3; j++) {      // j = column index
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // diagonal sum (top-left to bottom-right — where row == col)
    int diagSum = 0;
    for (int i = 0; i < 3; i++) diagSum += matrix[i][i];
    cout << "Diagonal sum: " << diagSum << endl; // 1 + 5 + 9 = 15
}

// ------------------------------------------------------------
// 6. Linear Search
// Check each element one by one until the target is found.
// Time complexity: O(n) — worst case checks every element.
// ------------------------------------------------------------
void example6() {
    int arr[] = {15, 3, 9, 22, 7, 41, 6, 18};
    int size   = sizeof(arr) / sizeof(arr[0]);
    int target = 7;

    bool found = false;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            cout << target << " found at index " << i << endl;
            found = true;
            break;                  // stop searching once found
        }
    }
    if (!found) cout << target << " not found" << endl;
}

// ------------------------------------------------------------
// 7. Bubble Sort
// Repeatedly swaps adjacent elements if they are in wrong order.
// After each pass, the largest unsorted element "bubbles" to end.
// Time complexity: O(n^2) — simple but not efficient for large arrays.
// ------------------------------------------------------------
void example7() {
    int arr[]  = {64, 34, 25, 12, 22, 11, 90};
    int size   = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < size - 1; i++) {           // outer: number of passes
        for (int j = 0; j < size - i - 1; j++) {   // inner: compare adjacent pairs
            if (arr[j] > arr[j + 1]) {             // if out of order — swap
                int temp    = arr[j];
                arr[j]      = arr[j + 1];
                arr[j + 1]  = temp;
            }
        }
    }

    cout << "Sorted: ";
    for (int i = 0; i < size; i++) cout << arr[i] << " ";
    cout << endl;
}

// ------------------------------------------------------------
// 8. Array of Strings
// Arrays can hold strings too.
// ------------------------------------------------------------
void example8() {
    string fruits[] = {"Apple", "Banana", "Cherry", "Durian", "Elderberry"};
    int size = sizeof(fruits) / sizeof(fruits[0]);

    for (int i = 0; i < size; i++) {
        cout << i << ": " << fruits[i] << endl;
    }

    // find a string in the array
    string target = "Cherry";
    for (int i = 0; i < size; i++) {
        if (fruits[i] == target) {
            cout << target << " found at index " << i << endl;
            break;
        }
    }
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Declare, Initialize & Traverse ===" << endl;
    example1();

    cout << "\n=== 2. Array Size & sizeof ===" << endl;
    example2();

    cout << "\n=== 3. Min, Max, Sum, Average ===" << endl;
    example3();

    cout << "\n=== 4. Passing Arrays to Functions ===" << endl;
    example4();

    cout << "\n=== 5. 2D Array ===" << endl;
    example5();

    cout << "\n=== 6. Linear Search ===" << endl;
    example6();

    cout << "\n=== 7. Bubble Sort ===" << endl;
    example7();

    cout << "\n=== 8. Array of Strings ===" << endl;
    example8();

    return 0;
}
