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
// 1. Primitive Data Types
// ------------------------------------------------------------
void example1() {
    int        a = 42;
    float      b = 3.14f;
    double     c = 3.141592653589;
    char       d = 'Z';
    bool       e = true;
    short      f = 32000;
    long       g = 1234567890L;
    long long  h = 9876543210LL;

    cout << "int        : " << a << endl;
    cout << "float      : " << b << endl;
    cout << "double     : " << c << endl;
    cout << "char       : " << d << endl;
    cout << "bool       : " << e << endl;
    cout << "short      : " << f << endl;
    cout << "long       : " << g << endl;
    cout << "long long  : " << h << endl;
}

// ------------------------------------------------------------
// 2. Unsigned Types
// ------------------------------------------------------------
void example2() {
    unsigned int   a = 4294967295U;  // max unsigned int
    unsigned short b = 65535;        // max unsigned short
    unsigned char  c = 255;          // max unsigned char
    unsigned long  d = 4294967295UL;

    cout << "unsigned int   : " << a << endl;
    cout << "unsigned short : " << b << endl;
    cout << "unsigned char  : " << (int)c << endl;
    cout << "unsigned long  : " << d << endl;
}

// ------------------------------------------------------------
// 3. Size of Each Type (sizeof)
// ------------------------------------------------------------
void example3() {
    cout << "sizeof(char)      = " << sizeof(char)      << " bytes" << endl;
    cout << "sizeof(short)     = " << sizeof(short)     << " bytes" << endl;
    cout << "sizeof(int)       = " << sizeof(int)       << " bytes" << endl;
    cout << "sizeof(long)      = " << sizeof(long)      << " bytes" << endl;
    cout << "sizeof(long long) = " << sizeof(long long) << " bytes" << endl;
    cout << "sizeof(float)     = " << sizeof(float)     << " bytes" << endl;
    cout << "sizeof(double)    = " << sizeof(double)    << " bytes" << endl;
    cout << "sizeof(bool)      = " << sizeof(bool)      << " bytes" << endl;
}

// ------------------------------------------------------------
// 4. Type Limits (numeric_limits)
// ------------------------------------------------------------
void example4() {
    cout << "int       min: " << numeric_limits<int>::min()
         << "  max: "         << numeric_limits<int>::max()       << endl;
    cout << "long long min: " << numeric_limits<long long>::min()
         << "  max: "         << numeric_limits<long long>::max() << endl;
    cout << "float     min: " << numeric_limits<float>::min()
         << "  max: "         << numeric_limits<float>::max()     << endl;
    cout << "double    min: " << numeric_limits<double>::min()
         << "  max: "         << numeric_limits<double>::max()    << endl;
    cout << "char      min: " << (int)numeric_limits<char>::min()
         << "  max: "         << (int)numeric_limits<char>::max() << endl;
}

// ------------------------------------------------------------
// 5. Overflow Behavior
// ------------------------------------------------------------
void example5() {
    // signed overflow (undefined behavior — shown for learning)
    int maxInt = numeric_limits<int>::max();
    cout << "int max        : " << maxInt     << endl;
    cout << "int max + 1    : " << maxInt + 1 << endl; // wraps to negative

    // unsigned overflow (well-defined — wraps around)
    unsigned char x = 255;
    cout << "uchar 255      : " << (int)x     << endl;
    cout << "uchar 255 + 1  : " << (int)(unsigned char)(x + 1) << endl; // 0
}

// ------------------------------------------------------------
// 6. Char & ASCII
// ------------------------------------------------------------
void example6() {
    char c = 'A';
    cout << "Char    : " << c       << endl;
    cout << "ASCII   : " << (int)c  << endl;

    // Arithmetic on chars
    cout << "'A' + 1 : " << (char)('A' + 1) << endl; // B
    cout << "'a' - 32: " << (char)('a' - 32) << endl; // A

    // Print A–Z
    cout << "A to Z  : ";
    for (char ch = 'A'; ch <= 'Z'; ch++) cout << ch << " ";
    cout << endl;
}

// ------------------------------------------------------------
// 7. float vs double Precision
// ------------------------------------------------------------
void example7() {
    float  f = 3.14159265358979f;
    double d = 3.14159265358979;

    cout.precision(15);
    cout << "float  : " << f << endl; // less precise
    cout << "double : " << d << endl; // more precise
}

// ------------------------------------------------------------
// 8. Type Aliases (typedef & using)
// ------------------------------------------------------------
void example8() {
    typedef unsigned long long ull;
    using ll = long long;

    ull big  = 18446744073709551615ULL;
    ll  num  = -9223372036854775807LL;

    cout << "ull (typedef) : " << big << endl;
    cout << "ll  (using)   : " << num << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Primitive Data Types ===" << endl;
    example1();

    cout << "\n=== 2. Unsigned Types ===" << endl;
    example2();

    cout << "\n=== 3. sizeof ===" << endl;
    example3();

    cout << "\n=== 4. Type Limits ===" << endl;
    example4();

    cout << "\n=== 5. Overflow Behavior ===" << endl;
    example5();

    cout << "\n=== 6. Char & ASCII ===" << endl;
    example6();

    cout << "\n=== 7. float vs double Precision ===" << endl;
    example7();

    cout << "\n=== 8. Type Aliases ===" << endl;
    example8();

    return 0;
}
