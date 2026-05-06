// ============================================================
//  08-strings.cpp | By Claude
//  Topic : Strings
//  
// ============================================================

#include <iostream>
#include <string>
#include <algorithm>    // for transform(), reverse()
using namespace std;

// ------------------------------------------------------------
// 1. Declare, Initialize & Basic Access
// string is a C++ class that handles text.
// Individual characters are accessed by index like an array.
// ------------------------------------------------------------
void example1() {
    string s = "Hello, cpp-grind!";

    cout << "String       : " << s             << endl;
    cout << "Length       : " << s.length()    << endl; // number of characters
    cout << "Size         : " << s.size()      << endl; // same as length()
    cout << "First char   : " << s[0]          << endl; // index 0 = first
    cout << "Last char    : " << s[s.length()-1] << endl; // index length-1 = last
    cout << "Char at [7]  : " << s.at(7)       << endl; // .at() checks bounds — safer than []
    cout << "Is empty?    : " << s.empty()     << endl; // 0 = not empty
}

// ------------------------------------------------------------
// 2. String Input
// cin reads one word (stops at space).
// getline reads a full line including spaces.
// ------------------------------------------------------------
void example2() {
    string word, sentence;

    // cin >> word;               // reads one word only
    // getline(cin, sentence);    // reads entire line including spaces

    // simulated for demo
    word     = "Hello";
    sentence = "Hello, I am learning C++";

    cout << "Word     : " << word     << endl;
    cout << "Sentence : " << sentence << endl;

    // cin.ignore() — must call this before getline if cin was used before
    // it clears the leftover newline '\n' from the input buffer
}

// ------------------------------------------------------------
// 3. String Concatenation
// Use + to join strings together.
// Use += to append to an existing string.
// ------------------------------------------------------------
void example3() {
    string first = "cpp";
    string second = "-grind";

    string combined = first + second;           // joins two strings into a new one
    cout << "Combined   : " << combined << endl;

    combined += "!";                            // appends "!" to the end
    cout << "Appended   : " << combined << endl;

    // concatenate with non-string — must convert first
    int num = 42;
    string result = "Number: " + to_string(num); // to_string() converts int → string
    cout << "With int   : " << result << endl;
}

// ------------------------------------------------------------
// 4. String Comparison
// == and != compare content, not memory address.
// compare() returns 0 if equal, negative if less, positive if greater.
// ------------------------------------------------------------
void example4() {
    string a = "apple";
    string b = "banana";
    string c = "apple";

    cout << "a == c : " << (a == c) << endl;    // 1 (true)  — same content
    cout << "a == b : " << (a == b) << endl;    // 0 (false)
    cout << "a != b : " << (a != b) << endl;    // 1 (true)
    cout << "a <  b : " << (a <  b) << endl;    // 1 (true)  — lexicographic order

    int cmp = a.compare(b);                     // compares lexicographically
    if      (cmp == 0) cout << "Equal"   << endl;
    else if (cmp <  0) cout << "a comes before b" << endl; // a < b
    else               cout << "a comes after b"  << endl;
}

// ------------------------------------------------------------
// 5. Substring, Find & Replace
// find()    — returns index of first match, or string::npos if not found
// substr()  — extracts a portion of the string
// replace() — replaces a portion with new text
// ------------------------------------------------------------
void example5() {
    string s = "Hello, cpp-grind! Learn cpp.";

    // find — returns index of first occurrence
    size_t pos = s.find("cpp");                 // size_t is an unsigned integer type for sizes/indices
    cout << "First 'cpp' at : " << pos << endl;

    // find from a position — find next occurrence
    size_t pos2 = s.find("cpp", pos + 1);       // start searching after first match
    cout << "Second 'cpp' at: " << pos2 << endl;

    // npos — returned when not found
    if (s.find("python") == string::npos) {     // string::npos means "not found"
        cout << "'python' not found" << endl;
    }

    // substr(start, length) — extract portion
    string sub = s.substr(7, 9);                // start at index 7, take 9 characters
    cout << "Substr         : " << sub << endl; // "cpp-grind"

    // replace(start, length, newText) — replace portion
    s.replace(7, 3, "C++");                     // replace 3 chars at index 7 with "C++"
    cout << "After replace  : " << s << endl;
}

// ------------------------------------------------------------
// 6. String Modification
// C++ string provides built-in methods for common modifications.
// ------------------------------------------------------------
void example6() {
    string s = "  Hello, World!  ";

    // erase — remove characters
    string s2 = s;
    s2.erase(0, 2);                             // remove 2 chars starting at index 0 (trim left)
    cout << "After erase    : '" << s2 << "'" << endl;

    // insert — insert text at position
    string s3 = "Hello World";
    s3.insert(5, ",");                          // insert "," at index 5
    cout << "After insert   : " << s3 << endl; // "Hello, World"

    // clear — empty the string
    string s4 = "some text";
    s4.clear();                                 // removes all characters
    cout << "After clear    : '" << s4 << "' | empty: " << s4.empty() << endl;
}

// ------------------------------------------------------------
// 7. Uppercase & Lowercase
// No built-in upper/lower for whole string in C++.
// Use transform() from <algorithm> with toupper/tolower.
// ------------------------------------------------------------
void example7() {
    string s = "Hello, Cpp-Grind!";

    // to uppercase
    string upper = s;
    transform(upper.begin(), upper.end(), upper.begin(), ::toupper); // applies toupper to each char
    cout << "Uppercase : " << upper << endl;

    // to lowercase
    string lower = s;
    transform(lower.begin(), lower.end(), lower.begin(), ::tolower); // applies tolower to each char
    cout << "Lowercase : " << lower << endl;

    // manually using loop
    string manual = s;
    for (char& c : manual) {                    // & means we modify the actual char
        if (c >= 'a' && c <= 'z') c -= 32;     // ASCII trick: lowercase - 32 = uppercase
    }
    cout << "Manual    : " << manual << endl;
}

// ------------------------------------------------------------
// 8. String ↔ Number Conversion
// to_string() converts number → string
// stoi(), stod(), stoll() convert string → number
// ------------------------------------------------------------
void example8() {
    // number to string
    int    i = 42;
    double d = 3.14;
    string si = to_string(i);                   // "42"
    string sd = to_string(d);                   // "3.140000"

    cout << "int to string    : " << si << endl;
    cout << "double to string : " << sd << endl;

    // string to number
    string s1 = "123";
    string s2 = "3.14";
    string s3 = "9876543210";

    int    n1 = stoi(s1);                       // stoi  = string to int
    double n2 = stod(s2);                       // stod  = string to double
    long long n3 = stoll(s3);                   // stoll = string to long long

    cout << "string to int    : " << n1 << endl;
    cout << "string to double : " << n2 << endl;
    cout << "string to ll     : " << n3 << endl;
}

// ------------------------------------------------------------
// 9. Iterating Characters
// Strings can be looped character by character.
// Useful for counting, validating, or transforming text.
// ------------------------------------------------------------
void example9() {
    string s = "Hello, World!";

    int vowels = 0, consonants = 0, spaces = 0, others = 0;
    string vowelList = "aeiouAEIOU";

    for (char c : s) {                          // loop through each character
        if (c == ' ') {
            spaces++;
        } else if (isalpha(c)) {                // isalpha() returns true if c is a letter
            if (vowelList.find(c) != string::npos)
                vowels++;
            else
                consonants++;
        } else {
            others++;                           // punctuation, digits, etc.
        }
    }

    cout << "Vowels     : " << vowels     << endl;
    cout << "Consonants : " << consonants << endl;
    cout << "Spaces     : " << spaces     << endl;
    cout << "Others     : " << others     << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== 1. Declare & Basic Access ===" << endl;
    example1();

    cout << "\n=== 2. String Input ===" << endl;
    example2();

    cout << "\n=== 3. Concatenation ===" << endl;
    example3();

    cout << "\n=== 4. String Comparison ===" << endl;
    example4();

    cout << "\n=== 5. Substring, Find & Replace ===" << endl;
    example5();

    cout << "\n=== 6. String Modification ===" << endl;
    example6();

    cout << "\n=== 7. Uppercase & Lowercase ===" << endl;
    example7();

    cout << "\n=== 8. String ↔ Number Conversion ===" << endl;
    example8();

    cout << "\n=== 9. Iterating Characters ===" << endl;
    example9();

    return 0;
}
