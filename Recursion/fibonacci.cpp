/*
// Brute Force

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
    } else if (n == 1) {
        cout << 0 << " " << 1 << endl;
    } else {
        int fib[n+1];
        fib[0] = 0;
        fib[1] = 1;
        for (int i = 2; i <= n; i++) {
            fib[i] = fib[i-1] + fib[i-2];
        }
        cout << "The Fibonacci series up to position " << n << " is: " << fib[n] << endl;
        for (int i = 0; i <= n; i++) {
            cout << fib[i] << " ";
        }
    }
    return 0;
}
*/
/*
// Better Approach

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    
    if (n == 0) {
        cout << "The Fibonacci series up to position " << n << " is: " << endl;
        cout << 0;
    }
    else {
        int secondLast = 0, last = 1;
        cout << "The Fibonacci series up to position " << n << " is: " << endl;
        cout << secondLast << " " << last << " ";

        int current;
        for (int i = 2; i <= n; i++) {
            current = secondLast + last;
            secondLast = last;
            last = current;
            cout << current << " ";
        }
    }
    return 0;
}
*/
/*
// Optimal Approach

#include <iostream>
using namespace std;

int fibonacci (int n) {
    if (n <= 1) {
        return n;
    }
    int last = fibonacci(n - 1);
    int secondLast = fibonacci(n - 2);
    return last + secondLast;
}

int main () {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "The Fibonacci number at position " << n << " is: " << fibonacci(n) << endl;
    return 0;
}
*/