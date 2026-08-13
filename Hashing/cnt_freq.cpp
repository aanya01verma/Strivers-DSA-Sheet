// Counting Frequency of Array Elementes

/*
/// Using map

#include <iostream>
#include <map>
using namespace std;

int main() {

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precompute frequencies
    map<int, int> mp;

    for (int i = 0; i < n; i++) {
        mp[arr[i]]++;
    }

    cout << "\nContents of the map (Element -> Frequency):\n";
    for (auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }

    int q;
    cout << "\nEnter number of queries: ";
    cin >> q;

    while (q--) {
        int number;
        cout << "\nEnter element to search: ";
        cin >> number;

        cout << "Frequency of " << number << " = " << mp[number] << endl;
    }

    return 0;
}


/// Using unorderd_map

#include <iostream>
#include <unordered_map>
using namespace std;

int main() {

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precompute frequencies
    map<int, int> mp;

    for (int i = 0; i < n; i++) {
        mp[arr[i]]++;
    }

    cout << "\nContents of the map (Element -> Frequency):\n";
    for (auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }

    int q;
    cout << "\nEnter number of queries: ";
    cin >> q;

    while (q--) {
        int number;
        cout << "\nEnter element to search: ";
        cin >> number;

        cout << "Frequency of " << number << " = " << mp[number] << endl;
    }

    return 0;
}
*/

/*
/// Brute Force Approach

#include <iostream>
using namespace std;

void countFreq (int arr [], int n) {
    vector <bool> visited (n, false);
    for (int i = 0; i < n; i++) {
        if (visited[i] == true) {
            continue;
        }
        int count = 1;
        for (int j = i+1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = true;
                count++;
            }
        }
        cout << arr[i] << " " << count << endl;
    }
}

int main () {
    int arr [] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    countFreq (arr, n);
    return 0;
}

// T.C. - O(N^2) & S.C. - O(N)


// Optimal Approach

#include <iostream>
using namespace std;

void Frequency(int arr[], int n) {
    unordered_map<int, int> map;
    for (int i = 0; i < n; i++) {
        map[arr[i]]++;
    }
    for (auto x : map) {
        cout << x.first << " " << x.second << endl;
    }
}

int main() {
    int arr[] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    Frequency(arr, n);
    return 0;
}

// T.C. - O(N) & S.C. - O(N)

*/