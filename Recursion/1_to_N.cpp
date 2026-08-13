/*
// Forward

#include <iostream>
using namespace std;

void print(int i, int n) {
    if (i > n)
        return;

    cout << i << " ";
    print(i + 1, n);
}


int main() {
    int n;
    cout << "Enter the number of times to print numbers from 1 to n: ";
    cin >> n;
    cout << "Printing numbers from 1 to " << n << ":" << endl;
    print(1, n);
    return 0;
}
*/
/*
// Backtracking

#include <iostream>
using namespace std;

void print (int i, int n) {
    if (i < 1)
        return;
    
    print(i-1, n);
    cout << i << " ";
}


int main() {
    int n;
    cout << "Enter the number of times to print numbers from 1 to n: ";
    cin >> n;
    cout << "Printing numbers from 1 to " << n << ":" << endl;
    print(n, n);
    return 0;
}
*/