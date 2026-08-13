/*
#include <iostream>
#include <string>
using namespace std;

int f(char c, string s) {
    int cnt = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == c) {
            cnt = cnt + 1;
        }
    }
    return cnt;
}

int main () {
    string s;
    char c;

    cout << "Enter a string : ";
    getline(cin, s);

    cout << "Enter char to count : ";
    cin >> c;

    int ans = f(c,s);
    cout << "The character '" << c << "' appears " 
    << ans << " time(s)." << endl;
    return 0;
}
*/
/*
// Only lowercase letters

#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int hash[26] = {0};
    for (int i = 0; i < s.size(); i++) {
        hash[s[i] - 'a']++;
    }

    int q;
    cin >> q;
    while (q--) {
        char c;
        cin >> c;
        cout << hash[c - 'a'] << endl;
    }

    return 0;
}
*/
/*
// Only uppercase letters

#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    int hash[26] = {0};
    for (int i = 0; i < s.size(); i++) {
        hash[s[i] - 'A']++;
    }

    int q;
    cin >> q;
    while (q--) {
        char c;
        cin >> c;
        cout << hash[c - 'A'] << endl;
    }

    return 0;
}
*/
/*
// Both uppercase and lowercase

#include <iostream>
using namespace std;

int main() {

    string s;
    cin >> s;

    int hash[256] = {0};
    for (int i = 0; i < s.size(); i++) {
        hash[s[i]]++;
    }

    int q;
    cin >> q;
    while (q--) {
        char c;
        cin >> c;
        cout << hash[c] << endl;
    }
    return 0;
}
*/