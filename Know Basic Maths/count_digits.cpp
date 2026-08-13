/*

#include <iostream>
int count (int n) {
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}
int main () {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    std::cout << "Number of digits: " << count(n) << std::endl;
    return 0;
}


#include <iostream>
int count (int n) {
    int count = (int) (log10(n) + 1);
    return count;
}
int main () {
    int n;
    std::cout << "Enter a number: ";
    std::cin >> n;
    std::cout << "Number of digits: " << count(n) << std::endl;
    return 0;
}
*/