/*
// Forward

#include <iostream>
using namespace std;

void print(int i, int n) {
    if (i < 1)
        return;
    
    cout << i << " ";
    print(i-1, n);
}


int main() {
    int n;
    cout << "Enter the number of times to print numbers from n to 1: ";
    cin >> n;
    cout << "Printing numbers from " << n << " to 1:" << endl;
    print(n, n);
    return 0;
}
*/
/*
// Backtracking

#include <iostream>
using namespace std;

void print (int i, int n) {
    if (i > n)
        return;

    print (i+1, n);
    cout << i << " ";
}

int main() {
    int n;
    cout << "Enter the number of times to print numbers from n to 1: ";
    cin >> n;
    cout << "Printing numbers from " << n << " to 1:" << endl;
    print(1, n);
    return 0;
}
*/