/*
#include <iostream>
using namespace std;
void pallindrome (int n) {
    int reverse = 0;
    int dup = n;
    while (n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }
    if (dup == reverse) {
        std::cout << "Yes" << std::endl;
    }
    else {
        std::cout << "No" << std::endl;
    }

}
int main () {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    std::cout << "Is the number a pallindrome? " << std::endl;
    pallindrome(n);
    return 0;
}


#include <iostream>
using namespace std;
int main () {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    std::cout << "Is the number a pallindrome? " << std::endl;
    int reverse = 0;
    int dup = n;
    while (n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }
    if (dup == reverse) {
        std::cout << "Yes" << std::endl;
    }
    else {
        std::cout << "No" << std::endl;
    }
    return 0;
}
*/