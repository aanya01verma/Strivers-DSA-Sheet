/*
// Brute Force Approach

#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string s) {
    int left = 0, right = s.length() - 1;

    while (left < right) {
        if (!isalnum(s[left])) 
            left++;
        else if (!isalnum(s[right])) 
            right--;
        else if (tolower(s[left]) != tolower(s[right])) 
            return false;
        else {
            left++; 
            right--;
        }
    }
    return true; 
}

int main() {
    string str;
    cout << "Enter a string to check: ";
    getline(cin, str); 
    if (isPalindrome(str)) {
        cout << "\"" << str << "\" is a Palindrome." << endl;
    } else {
        cout << "\"" << str << "\" is NOT a Palindrome." << endl;
    }
    return 0;
}
*/
/*
// Optimal Approach

#include <iostream>
#include <string>
using namespace std;

bool isPalindrome (int i, string s) {
    if (i >= s.length() / 2) {
        return true;
    }
    if (s[i] != s[s.length() - 1 - i]) {
        return false;
    }
    return isPalindrome(i + 1, s);
}

int main () {
    string str;
    cout << "Enter a string to check: ";
    getline(cin, str);
    if (isPalindrome(0, str)) {
        cout << "\"" << str << "\" is a Palindrome." << endl;
    } else {
        cout << "\"" << str << "\" is NOT a Palindrome." << endl;
    }
    return 0;
}
*/