#include <iostream>
using namespace std;

void print (int i, int n) {
    if (i > n) {
        return;
    }
    cout << "Aanya" << endl;
    print(i + 1, n);
}

int main() {
    int n;
    cout << "Enter the number of times to print 'Aanya': ";
    cin >> n;
    print(1, n);
    return 0;
}