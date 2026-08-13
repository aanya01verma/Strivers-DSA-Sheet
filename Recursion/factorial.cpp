/*
// Brute force approach

#include <iostream>
using namespace std;

int factorial (int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The factorial of " << n << " is: " << factorial(n) << endl;
    return 0;
}
*/
/*
// Recursive approach

#include <iostream>
using namespace std;

int factorial (int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return (n * factorial(n-1));
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The factorial of " << n << " is: " << factorial(n) << endl;
    return 0;
}
*/
/*
// Paramaterised Recursion

#include <iostream>
using namespace std;

void factorialof (int i, int fact) {
    if (i < 1) {
        cout << "The factorial is: " << fact << endl;
        return;
    }
    factorialof (i-1, fact * i);
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    factorialof (n, 1);
    return 0;
}
*/
