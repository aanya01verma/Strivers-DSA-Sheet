// Strivers
/*
#include <iostream>
#include <vector>
using namespace std;

void Vector() {

    // Empty vector
    vector<int> v;

    v.push_back(1);
    v.emplace_back(2);

    cout << "v: ";
    for (int x : v) {
        cout << x << " ";
    }
    cout << endl;

    // Vector of pairs
    vector<pair<int, int>> vec;

    vec.push_back({1, 2});
    vec.emplace_back(3, 4);

    cout << "vec: ";
    for (auto p : vec) {
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    // Different vector initializations
    vector<int> v1(5, 100);   // {100,100,100,100,100}
    vector<int> v2(5);        // {0,0,0,0,0}

    vector<int> v3(v1);       // Copy of v1

    cout << "v1: ";
    for (int x : v1) {
        cout << x << " ";
    }
    cout << endl;

    cout << "v2: ";
    for (int x : v2) {
        cout << x << " ";
    }
    cout << endl;

    cout << "v3: ";
    for (int x : v3) {
        cout << x << " ";
    }
    cout << endl;

    // Iterators
    vector<int>::iterator it = v1.begin();

    cout << "begin(): " << *(it) << endl;   // 100

    it++;
    cout << "after it++: " << *(it) << endl; // 100

    it = it + 2;
    cout << "after it+2: " << *(it) << endl; // 100

    cout << "back(): " << v1.back() << endl;

    // Traversing using iterators
    cout << "Traversing v1: ";
    for (auto it = v1.begin(); it != v1.end(); it++) {
        cout << *(it) << " ";
    }
    cout << endl;

    // Erase
    v1.erase(v1.begin() + 1);

    cout << "After erase: ";
    for (int x : v1) {
        cout << x << " ";
    }
    cout << endl;

    // Insert
    v1.insert(v1.begin(), 300);

    cout << "After insert: ";
    for (int x : v1) {
        cout << x << " ";
    }
    cout << endl;

    // Size
    cout << "Size: " << v1.size() << endl;

    // Pop back
    v1.pop_back();

    cout << "After pop_back: ";
    for (int x : v1) {
        cout << x << " ";
    }
    cout << endl;

    // Swap
    vector<int> a = {10, 20};
    vector<int> b = {30, 40};

    a.swap(b);

    cout << "a after swap: ";
    for (int x : a) {
        cout << x << " ";
    }
    cout << endl;

    // Empty
    cout << "Is v1 empty? " << v1.empty() << endl;

    // Clear
    v1.clear();

    cout << "After clear, is v1 empty? " << v1.empty() << endl;
}

int main() {
    Vector();
    return 0;
}
*/

// GFG
/*
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> v1;
    vector<int> v2 (3, 5);
    for (int x : v2) {
        cout << x << " ";
    }
    cout << endl;
    vector <int> v3 = {1, 2, 3};
    for (int x : v3) {
        cout << x << " ";
    }
    return 0;
}
*/
// Operations
/*
/// Insert elements
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<char> v = {'a', 'f', 'd'};
    v.push_back('z');
    v.insert(v.begin()+1, 'c');
    for (char i : v) {
        cout << i << " ";
    }
    return 0;
}

/// Access elements
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> v = {10, 20, 30, 40};
    cout << "Element at index 2 using [] : " << v[2] << endl;
    cout << "Element at index 3 using at() : " << v.at(3) << endl;
    return 0;
}

/// Update elements
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> v = {10, 20, 30};
    cout << "Original value at index 1 : " << v[1] << endl;
    v[1] = 50;
    cout << "Updated value at index 1 : " << v[1] << endl;
    return 0;
}

/// Find vector size
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<char> v = {'a', 'c', 'f', 'd', 'z'};
    cout << v.size();
    return 0;
}

/// Transverse vector
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<char> v = {'a', 'c', 'f', 'd', 'z'};
    for (char i : v) {
        cout << i << " ";
    }
    return 0;
}

/// Delete elements
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main () {
    vector<char> v = {'a', 'c', 'f', 'd', 'z'};
    v.pop_back();
    v.erase (find(v.begin(), v.end(), 'f'));
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    return 0;
}

/// Vector is empty
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> v;
    if (v.empty()) {
        cout << "Vector is empty." << endl;
    }
    v.push_back(100);
    if (!v.empty()) {
        cout << "Vector is not empty. First element " << v[0] << endl;
    }
    return 0;
}

/// Multidimenaional vectors
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<vector<int>> matrix = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    for (const auto &row : matrix) {
        for (const auto &val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}
*/