/*
// binary_search

#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
using namespace std;

void isPresent (vector <int> &arr, int val) {
    if (binary_search (arr.begin(), arr.end(), val))
    cout << val << " exists in vector";
    else 
    cout << val << " does not exist";
    cout << endl;
}

int main () {
    vector <int> arr = {10, 15, 20, 25, 30, 35};
    int val1 = 15;
    int val2 = 23;
    isPresent (arr, val1);
    isPresent (arr, val2);
    return 0;
}

// upper_bound

#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
using namespace std;

int main () {
    vector <int> arr1 = {10, 15, 20, 25, 30, 35};
    vector <int> arr2 = {10, 15, 20, 20, 25, 30, 35};
    vector <int> arr3 = {10, 15, 25, 30, 35};

    int val = 20;

    cout << upper_bound (arr1.begin(), arr1.end(), val) - arr1.begin();
    cout << endl;

    cout << upper_bound (arr2.begin(), arr2.end(), val) - arr2.begin();
    cout << endl;

    cout << upper_bound (arr3.begin(), arr3.end(), val) - arr3.begin();
    cout << endl;

    return 0;
}

// lower_bound

#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
using namespace std;

int main () {
    vector <int> arr1 = {10, 15, 20, 25, 30, 35};
    vector <int> arr2 = {10, 15, 20, 20, 25, 30, 35};
    vector <int> arr3 = {10, 15, 25, 30, 35};

    int val = 20;

    cout << lower_bound (arr1.begin(), arr1.end(), val) - arr1.begin();
    cout << endl;

    cout << lower_bound (arr2.begin(), arr2.end(), val) - arr2.begin();
    cout << endl;

    cout << lower_bound (arr3.begin(), arr3.end(), val) - arr3.begin();
    cout << endl;

    return 0;
}

// equal_range

#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
using namespace std;

int main () {
    vector <int> v = {10, 20, 20, 20, 30, 40, 50};
    auto p = equal_range (v.begin(), v.end(), 20);

    cout << "Lower Bound Index = " << p.first - v.begin() << endl;
    cout << "Upper Bound Index = " << p.second - v.begin() << endl;
    
    return 0;
}
*/