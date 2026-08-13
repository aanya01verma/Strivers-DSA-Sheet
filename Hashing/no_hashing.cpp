/*
/// Brute Force Approach

#include <iostream>
using namespace std;

int f(int number, int a[], int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == number) {
            cnt = cnt + 1;
        }
    }
    return cnt;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int a[n];
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int number;
    cout << "Enter number to search: ";
    cin >> number;

    int ans = f(number, a, n);
    cout << "Number of occurrences = " << ans << endl;
    return 0;
}
*/
/*
// Optimised Approach

#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "Enter size of array : ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements : ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int hash[13] = {0};
    for (int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }

    int q;
    cout << "Enter number of queries : ";
    cin >> q;

    cout << "Enter number to search : ";
    while (q--) {
        int number;
        cin >> number;
        cout << "Frequency of " << number << " is " << hash[number] << endl;
    }

    return 0;
}
*/
