/*
#include <iostream>
using namespace std;
int lcm (int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    int lcm = 1;
    int i = 2;
    while (a > 1 || b > 1) {
        int count_a = 0;
        int count_b = 0;
        while (a % i == 0) {
            count_a++;
            a /= i;
        }
        while (b % i == 0) {
            count_b++;
            b /= i;
        }
        if (count_a > 0 || count_b > 0) {
            lcm *= pow(i, max(count_a, count_b));
        }
        i++;
    }
    return lcm;
}
int main () {
    int a, b;
    std::cout << "Enter two numbers: "; 
    std::cin >> a >> b;
    std::cout << "LCM: " << lcm(a, b) << std::endl;
    return 0;
}

#include <iostream>
using namespace std;
int lcm (int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    int lcm = 1;
    int limit = (a > b) ? a : b; 
    for (int i = 2; i <= limit; i++) {
        int count_a = 0;
        int count_b = 0;
        while (a % i == 0) {
            count_a++;
            a /= i;
        }
        while (b % i == 0) {
            count_b++;
            b /= i;
        }
        if (count_a > 0 || count_b > 0) {
            int max_power = (count_a > count_b) ? count_a : count_b;
            for (int k = 0; k < max_power; k++) {
                lcm *= i;
            }
        }
    }
    return lcm;
}
int main () {
    int a, b;
    std::cout << "Enter two numbers: "; 
    std::cin >> a >> b;
    std::cout << "LCM: " << lcm(a, b) << std::endl;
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
int lcm (int a, int b) {
    if (a == 0 || b == 0) {
        return 0;
    }
    return (a / gcd(a, b)) * b;
}
int main () {
    int a, b;
    std::cout << "Enter two numbers: "; 
    std::cin >> a >> b;
    std::cout << "LCM: " << lcm(a, b) << std::endl;
    return 0;
}
*/