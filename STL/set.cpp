/*
#include <iostream>
#include <set>
using namespace std;
int main() {
    set<int> s1;
    set<int> s2 = {1, 2, 3, 2, 1}; 
    for (auto& x : s2)
        cout << x << " ";
    cout << endl;
    return 0;
}
*/
// Basic Operations
/*
/// Inserting Elements
#include <iostream>
#include <set>
using namespace std;
int main() {
    set<int> s = {2, 3};
    s.insert(1);
    for (auto x : s)
        cout << x << endl;
    return 0;
}

/// Searching Elements
#include <iostream>
#include <set>
using namespace std;
int main() {
    set<int> s = {1, 2, 3};
    auto it = s.find(1);
    if (it != s.end())
        cout << "Element found: " << *it << endl;
    if (s.count(2))
        cout << "2 exists in the set" << endl;
    cout << "All elements: ";
    for (auto x : s)
        cout << x << " ";
    cout << endl;

    return 0;
}

///  Traversing
#include <iostream>
#include <set>
using namespace std;
int main() {
    set<int> s = {1, 2, 3};
    for (auto it = s.begin(); it != s.end(); ++it)
        cout << *it << endl;  

    return 0;
}

/// Deleting Elements
#include <iostream>
#include <set>
using namespace std;
int main() {
    set<int> s = {1, 2, 3, 4};
    s.erase(2);
    s.erase(s.begin());
    for (auto i : s)
        cout << i << " ";
    cout << endl;
    return 0;
}
*/
// Strivers
/*
#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> st;

    // insert / emplace
    st.insert(1);
    st.emplace(2);
    st.insert(2);   // Duplicate, won't be inserted
    st.insert(4);
    st.insert(3);

    cout << "Initial Set: ";
    for (auto x : st)
        cout << x << " ";
    cout << endl;

    // find()
    auto it = st.find(3);

    if (it != st.end())
        cout << "3 Found\n";
    else
        cout << "3 Not Found\n";

    // find() for absent element
    auto it6 = st.find(6);

    if (it6 != st.end())
        cout << "6 Found\n";
    else
        cout << "6 Not Found\n";

    // erase by value
    st.erase(5);   // Nothing happens (5 not present)

    cout << "\nAfter erase(5): ";
    for (auto x : st)
        cout << x << " ";
    cout << endl;

    // count()
    cout << "Count of 1 = " << st.count(1) << endl;
    cout << "Count of 5 = " << st.count(5) << endl;

    // erase by iterator
    auto it1 = st.find(3);
    if (it1 != st.end())
        st.erase(it1);

    cout << "\nAfter erase(iterator of 3): ";
    for (auto x : st)
        cout << x << " ";
    cout << endl;

    // Insert again for range erase example
    st.insert(3);

    cout << "\nSet after inserting 3 again: ";
    for (auto x : st)
        cout << x << " ";
    cout << endl;

    // erase(first, last)
    auto first = st.find(2);
    auto last = st.find(4);

    st.erase(first, last);   // removes [2,4) => only 2 and 3

    cout << "\nAfter erase(first,last): ";
    for (auto x : st)
        cout << x << " ";
    cout << endl;

    // lower_bound()
    auto lb = st.lower_bound(2);

    if (lb != st.end())
        cout << "\nlower_bound(2) = " << *lb << endl;
    else
        cout << "\nlower_bound(2) = end()" << endl;

    // upper_bound()
    auto ub = st.upper_bound(3);

    if (ub != st.end())
        cout << "upper_bound(3) = " << *ub << endl;
    else
        cout << "upper_bound(3) = end()" << endl;

    return 0;
}
*/