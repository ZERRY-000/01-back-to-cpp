// ============================================================
//  08-strings-answer.cpp | By Claude
//  Topic : Strings — Answer Key
//  
// ============================================================

#include <iostream>
#include <string>
using namespace std;

// ------------------------------------------------------------
// Exercise 1 : Basic String Operations
// ------------------------------------------------------------
void exercise1() {
    string name = "John Doe";

    cout << "Full string  : " << name << endl;
    cout << "Length       : " << name.length() << endl;
    cout << "First char   : " << name[0] << endl;
    cout << "Last char    : " << name[name.length() - 1] << endl;

    cout << "Uppercase    : ";
    for (char c : name) {
        if (c >= 'a' && c <= 'z')
            cout << (char)(c - 32);
        else
            cout << c;
    }
    cout << endl;
}

// ------------------------------------------------------------
// Exercise 2 : String Input & Concatenation
// ------------------------------------------------------------
void exercise2() {
    string first, last;

    cout << "Enter first name: "; cin >> first;
    cout << "Enter last name : "; cin >> last;

    string full = first + " " + last;
    cout << "Full name: " << full << endl;
    cout << "Length   : " << full.length() << endl;
}

// ------------------------------------------------------------
// Exercise 3 : String Methods
// ------------------------------------------------------------
void exercise3() {
    string s = "  Hello, cpp-grind!  ";

    // find position of "cpp"
    size_t pos = s.find("cpp");
    cout << "Position of 'cpp'     : " << pos << endl;

    // extract substring "cpp-grind"
    string sub = s.substr(pos, 9);
    cout << "Substring             : " << sub << endl;

    // replace "grind" with "world"
    size_t gPos = s.find("grind");
    s.replace(gPos, 5, "world");
    cout << "After replace         : " << s << endl;
}

// ------------------------------------------------------------
// Exercise 4 : Palindrome
// ------------------------------------------------------------
bool isPalindrome(string s) {
    int left  = 0;
    int right = s.length() - 1;

    while (left < right) {
        if (s[left] != s[right]) return false;
        left++;
        right--;
    }
    return true;
}

void exercise4() {
    string words[] = {"racecar", "hello", "madam", "cpp"};

    for (string w : words) {
        cout << w << " is " << (isPalindrome(w) ? "" : "not ") << "a palindrome" << endl;
    }
}

// ------------------------------------------------------------
// Exercise 5 : Character by Character
// ------------------------------------------------------------
void exercise5() {
    string sentence;
    cout << "Enter a sentence: ";
    cin.ignore();
    getline(cin, sentence);

    int vowels = 0, consonants = 0, spaces = 0;
    string noSpaces = "";
    string vowelList = "aeiouAEIOU";

    for (char c : sentence) {
        if (c == ' ') {
            spaces++;
        } else if (isalpha(c)) {
            if (vowelList.find(c) != string::npos)
                vowels++;
            else
                consonants++;
            noSpaces += c;
        } else {
            noSpaces += c;
        }
    }

    cout << "Vowels          : " << vowels     << endl;
    cout << "Consonants      : " << consonants << endl;
    cout << "Spaces          : " << spaces     << endl;
    cout << "No spaces       : " << noSpaces   << endl;
}

// ------------------------------------------------------------
int main() {
    cout << "=== Exercise 1 : Basic String Operations ===" << endl;
    exercise1();

    cout << "\n=== Exercise 2 : String Input & Concatenation ===" << endl;
    exercise2();

    cout << "\n=== Exercise 3 : String Methods ===" << endl;
    exercise3();

    cout << "\n=== Exercise 4 : Palindrome ===" << endl;
    exercise4();

    cout << "\n=== Exercise 5 : Character by Character ===" << endl;
    exercise5();

    return 0;
}
