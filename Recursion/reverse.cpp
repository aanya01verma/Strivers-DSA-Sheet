/*
// Brute Force approach

#include <iostream>
#include <vector>
using namespace std;

vector<int> reverseArray (vector<int> arr) {
    int n = arr.size();
    vector<int> reversedArr(n);
    for (int i = 0; i < n; i++) {
        reversedArr[i] = arr[n - 1 - i];
    }
    return reversedArr;
}

int main () {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> reversedArr = reverseArray(arr);
    cout << "The reversed array is: ";
    for (int i = 0; i < n; i++) {
        cout << reversedArr[i] << " ";
    }
    cout << endl;
    return 0;
}
*/
/*
// Better Approach

#include <iostream>
#include <vector>
using namespace std;

void reversedArray (vector<int>& arr) {
    int p1 = 0;
    int p2 = arr.size() - 1;
    while (p1 < p2) {
        swap (arr[p1], arr[p2]);
        p1++;
        p2--;
    }
}

int main () {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reversedArray(arr);
    cout << "The reversed array is: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
*/
/*
// Built-in Function

#include <iostream>
using namespace std;

void reverseArray (int arr[], int n) {
    reverse(arr, arr + n);
}

int main () {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, n);
    cout << "The reversed array is: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
*/