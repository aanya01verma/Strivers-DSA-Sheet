/*
#include <iostream>
using namespace std;
int gcd (int a, int b) {
    int gcd = 1;
    for (int i = 1; i <= min(a, b); i++) {
        if (a % i == 0 && b % i == 0) {
            gcd = i;
        }
    }
    return gcd;
}
int main () {
    int a, b;
    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;
    std::cout << "GCD: " << gcd(a, b) << std::endl;
    return 0;
}


#include <iostream>
using namespace std;
int gcd (int a, int b) {
    int gcd = 1;
    for (int i = min(a, b); i >= 1; i--) {
        if (a % i == 0 && b % i == 0) {
            return i;
        }
    }
    return 1;
}
int main () {
    int a, b;
    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;
    std::cout << "GCD: " << gcd(a, b) << std::endl;
    return 0;
}


#include <iostream>
using namespace std;
int gcd (int a, int b) {
    while (a > 0 && b > 0) {
        if (a > b) {
            a = a % b;
        }
        else {
            b = b % a;
        }
    }
    if (a == 0) {
        return b;
    }
    else {
        return a;
    }
}
int main () {
    int a, b;
    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;
    std::cout << "GCD: " << gcd(a, b) << std::endl;
    return 0;
}
*/
// Using Hashmap