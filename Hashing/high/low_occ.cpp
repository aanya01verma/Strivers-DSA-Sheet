// Highest/Lowest Frequency Element

/*
// Brute Force Approach

#include <iostream>
using namespace std;

void countFreq(int arr[], int n) {
    vector<bool> visited(n, false); // Track which elements have already been processed
    int maxFreq = 0, minFreq = n;   
    int maxEle = 0, minEle = 0;      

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

        if (count > maxFreq) {
            maxEle = arr[i];
            maxFreq = count;
        }

        if (count < minFreq) {
            minEle = arr[i];
            minFreq = count;
        }
    }

    cout << "Highest Frequency : " << maxFreq << endl;
    cout << "Lowest Frequency : " << minFreq << endl;
}

int main () {
    int arr [] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    countFreq(arr,n);
    return 0;
}

// T.C. - O(N^2) & S.C. - O(N)



// Optimal Approach

#include <iostream>
#include <map>
using namespace std;

void Frequency (int arr [], int n) {
    unordered_map<int, int> map;

    for (int i = 0; i < n; i++) {
        map[arr[i]]++;
    }
    int maxFreq = 0, minFreq = n;
    int maxEle = 0, minEle = 0;

    for (auto it : map) {
        int element = it.first;
        int count = it.second;

        if (count > maxFreq) {
            maxFreq = count;
            maxEle = element;
        }

        if (count < minFreq) {
            minFreq = count;
            minEle = element;
        }
    }

    cout << "Highest Frequency : " << maxFreq << endl;
    cout << "Lowest Frequency : " << minFreq << endl;
}

int main() {                      
    int arr[] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    Frequency(arr, n);
    return 0;
}

// T.C - O(N) & S.C. - O(N)

*/