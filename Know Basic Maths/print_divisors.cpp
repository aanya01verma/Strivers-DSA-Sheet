/*
// Approach 

#include <iostream>
using namespace std;
void printDivisors(int n) {
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Divisors of " << n << " are: ";
    printDivisors(n);
    return 0;
}

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
vector <int> divisors(int n) {
    vector <int> ans;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            ans.push_back(i);
        }
    }
    return ans;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Divisors of " << n << " are: ";
    vector <int> ans = divisors(n);
    for (int d : ans) {
        cout << d << " ";
    }
    cout << endl;
    return 0;
}
*/

/*
// Another Approach

#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;
void printDivisors(int n) {
    vector<int> ans;
    for (int i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
            ans.push_back(i);
            if ((n / i) != i) {
                ans.push_back(n / i);
            }
        }
    }
    sort(ans.begin(), ans.end());
    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Divisors of " << n << " are: ";
    printDivisors(n);
    return 0;
}

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
vector <int> divisors(int n) {
    vector <int> ans;
    for (int i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
            ans.push_back(i);
            if ((n / i) != i) {
                ans.push_back(n / i);
            }
        }
    }
    sort(ans.begin(), ans.end());
    return ans;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Divisors of " << n << " are: ";
    vector <int> ans = divisors(n);
    for (int d : ans) {
        cout << d << " ";
    }
    cout << endl;
    return 0;
}
*/