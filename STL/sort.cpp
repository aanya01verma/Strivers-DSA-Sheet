/*
#include <iostream>
using namespace std;
int main () {
    vector <int> v = {5, 3, 2, 1, 4};
    sort (v.begin(), v.end());
    for (int i : v) {
        cout << i << " ";
    }
    return 0;
}
*/


// Variation & Usage of sort()

/// Sort the entire range (default ascending order)
/*
#include <algorithm>
#include <iostream>
using namespace std;
int main () {
    int arr [5] = {5, 3, 2, 1, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    sort (arr, arr+n);
    for (int i : arr) {
        cout << i << " ";
    }
    return 0;
}
*/
/// Sort a specific range
/*
#include <algorithm>
#include <iostream>
using namespace std;
int main () {
    int arr[] = {10, 5, 8, 1, 7, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    sort (arr+1, arr+5);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
*/
/// Sort array in descending order
/*
#include <algorithm>
#include <iostream>
using namespace std;
int main () {
    int arr[5] = {5, 3, 2, 1, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    sort (arr, arr+n, greater <int> ());
    for (int i : arr) {
        cout << i << " ";
    }
    return 0;
}
*/
/// Sort vector of user defined type
/*
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
struct Point{
    int x;
    int y;
};
int main(){
    vector<Point> points = {{3, 5}, {1, 2}, {4, 1}};
    sort(points.begin(), points.end(), [](const Point &a, const Point &b) 
    { return a.x < b.x; 
    });
    for (auto p : points)
        cout << "(" << p.x << "," << p.y << ") ";
    return 0;
}
*/

// Strivers
/*
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

bool comp(pair<int,int> p1, pair<int,int> p2) {
    if(p1.second < p2.second)
        return true;
    if(p1.second > p2.second)
        return false;
    if(p1.first > p2.first)
        return true;
    return false;
}
int main() {
    cout << "Custom Comparator:\n";

    pair<int,int> a[] = {{1,2}, {2,1}, {4,1}};
    int n = sizeof(a)/sizeof(a[0]);

    sort(a, a+n, comp);

    for(int i=0; i<n; i++) {
        cout << "(" << a[i].first << "," << a[i].second << ") ";
    }

    cout << "\n\nPermutations:\n";

    string s = "123";

    sort(s.begin(), s.end());

    do {
        cout << s << endl;
    }
    while(next_permutation(s.begin(), s.end()));

    return 0;
}
*/