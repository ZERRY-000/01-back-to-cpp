// ============================================================
//  07-arrays-answer.cpp | By Claude
//  Topic : Arrays — Answer Key
//  
// ============================================================

#include <iostream>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Declare & Traverse
// ------------------------------------------------------------
void exercise1() {
    int arr[5] = {10, 20, 30, 40, 50};

    for (int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }
}

// ------------------------------------------------------------
// Exercise 2 : User Input into Array
// ------------------------------------------------------------
void exercise2() {
    int arr[5];

    cout << "Enter 5 integers:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "arr[" << i << "]: ";
        cin >> arr[i];
    }

    cout << "Reversed: ";
    for (int i = 4; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// ------------------------------------------------------------
// Exercise 3 : Min, Max & Sum
// ------------------------------------------------------------
void exercise3() {
    int arr[10] = {4, 7, 2, 9, 1, 5, 8, 3, 6, 10};
    int min = arr[0], max = arr[0], sum = 0;

    for (int i = 0; i < 10; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
        sum += arr[i];
    }

    cout << "Min     : " << min << endl;
    cout << "Max     : " << max << endl;
    cout << "Sum     : " << sum << endl;
    cout << "Average : " << (double)sum / 10 << endl;
}

// ------------------------------------------------------------
// Exercise 4 : 2D Array
// ------------------------------------------------------------
void exercise4() {
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Print grid
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    // Diagonal sum (top-left to bottom-right)
    int diagSum = 0;
    for (int i = 0; i < 3; i++) {
        diagSum += matrix[i][i];
    }
    cout << "Diagonal sum: " << diagSum << endl;
}

// ------------------------------------------------------------
// Exercise 5 : Linear Search & Bubble Sort
// ------------------------------------------------------------
void exercise5() {
    int arr[8] = {15, 3, 9, 22, 7, 41, 6, 18};
    int size = 8;
    int target;

    cout << "Enter number to search: ";
    cin >> target;

    // Linear search
    bool found = false;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            cout << target << " found at index " << i << endl;
            found = true;
            break;
        }
    }
    if (!found) cout << "Not found" << endl;

    // Bubble sort
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j]   = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Sorted: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : Declare & Traverse ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : User Input into Array ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : Min, Max & Sum ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : 2D Array ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : Linear Search & Bubble Sort ===" << endl;
    exercise5();

    return 0;
}
