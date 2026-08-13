/*
// Brute force approach

#include <iostream>
using namespace std;

int sum (int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The sum of first " << n << " natural numbers is: " << sum(n) << endl;
    return 0;
}
*/
/*
// Formula approach

#include <iostream>
using namespace std;

int sum (int n) {
    return (n * (n + 1)) / 2;
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The sum of first " << n << " natural numbers is: " << sum(n) << endl;
    return 0;
}
*/
/*
// Recursive approach

#include <iostream>
using namespace std;

int sum (int n) {
    if (n == 0) {
        return 0;
    }
    return (n + sum(n-1));
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The sum of first " << n << " natural numbers is: " << sum(n) << endl;
    return 0;
}
*/
/*
// Paramaterised Recursion

#include <iostream>
using namespace std;

void sumof (int i, int sum) {
    if (i < 1) {
        cout << "The sum of first " << i << " natural numbers is: " << sum << endl;
        return;
    }
    sumof (i-1, sum + i);
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    sumof (n, 0);
    return 0;
}
*/

