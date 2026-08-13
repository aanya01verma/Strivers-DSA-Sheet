// Strivers

/*
#include <iostream>
#include <utility>
using namespace std;
void Pair () {
    pair<int,int> p = {1, 3};
    cout << p.first << " " << p.second << endl;
    pair<int,pair<int,int>> p2 = {1, {3, 4}};
    cout << p2.first << " " << p2.second.first << " " << p2.second.second << endl;
    cout << p2.second << endl;
    pair<int,int> arr[] = {{1, 2}, {3, 4}, {5, 6}};
    cout << arr[1].second << endl;
    return;
}
int main () {
    Pair();
    return 0;
}

#include <iostream>
#include <utility>
using namespace std;
ostream& operator<<(ostream& os, const pair<int, int>& p) {
    os << "(" << p.first << ", " << p.second << ")";
    return os;
}
int main() {
    pair<int, int> p = {3, 4};
    cout << p << endl;
}
*/

// GFG
/*
#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, string> p1 = {1, "Geeks"};
    cout << p1.first << " : " << p1.second;
    return 0;
}
*/
// Declaration & Initialization
/*
/// Using curly braces {}

#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, string> p1 = {1, "Apple"};
    cout << p1.first << " " << p1.second << endl;
    return 0;
}

/// Using make_pair()

#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, string> p2 = make_pair(2, "Banana");
    cout << p2.first << " " << p2.second;
    return 0;
}

/// Default Constructor + Assignment

#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, string> p3;
    p3.first = 3;
    p3.second = "Cherry";
    cout << p3.first << " " << p3.second;
    return 0;
}

/// Structured Binding

#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, string> myPair = {1, "Geeks"};
    auto [number, text] = myPair;
    cout << "Number : " << number << endl;
    cout << "Text : " << text << endl;
    return 0;
}
*/
// Operations

/// Accessing values
/*
p.first // returns first value
p.second // returns second value
*/

/// Update values
/*
#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, string> p = {1, "Geeks"};
    p.first = 2;
    p.second = "ForGeeks";
    cout << p.first << " " << p.second;
    return 0;
}
*/
/// Compare Pairs
/*
#include <iostream>
#include <utility>
using namespace std;
int main () {
    pair <int, int> p1 = {3, 5};
    pair <int, int> p2 = {3, 7};
    pair <int, int> p3 = {2, 5};
    cout << "p1 == p2 : " << (p1 == p2) << endl;
    cout << "p1 != p3 : " << (p1 != p3) << endl;
    cout << "p1 > p3 : " << (p1 > p3) << endl;
    cout << "p1 < p2 : " << (p1 < p2) << endl;
    cout << "p1 >= p3 : " << (p1 >= p3) << endl;
    cout << "p3 <= p1 : " << (p3 <= p1) << endl;
    return 0;
}
*/
