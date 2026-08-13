/*
#include <iostream>
#include <set>
using namespace std;
int main() {
    multiset<int> ms1;
    multiset<int> ms2 = {5, 3, 3, 1};
    for (auto i : ms2)
        cout << i << " ";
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
    multiset<int> ms;
    ms.insert(5);
    ms.insert(3);
    ms.insert(3);
    ms.insert(1);
    for (auto i : ms)
        cout << i << " ";
    return 0;
}

/// Accessing Elements
#include <iostream>
#include <iterator>
#include <set>
using namespace std;
int main() {
    multiset<int> ms = {5, 3, 3, 1};
    auto it1 = ms.begin();
    cout << *it1 << " ";
    auto it2 = next(it1, 2);
    cout << *it2;
    return 0;
}

/// Finding Elements
#include <iostream>
#include <set>
using namespace std;
int main() {
    multiset<int> ms = {5, 3, 3, 1};
    auto it = ms.find(3);
    if (it != ms.end())
        cout << *it;
    else
        cout << "Not Found!";
    return 0;
}

/// Traversing
#include <iostream>
#include <set>
using namespace std;
int main() {
    multiset<int> ms = {5, 3, 3, 1};
    for (auto i : ms)
        cout << i << " ";
    return 0;
}

/// Deleting Elements
#include <iostream>
#include <set>
using namespace std;
int main() {
    multiset<int> ms = {5, 3, 3, 1};
    ms.erase(ms.begin());
    ms.erase(3);
    for (auto x : ms)
        cout << x << " ";
    return 0;
}
*/
// Strivers
/*
#include <iostream>
#include <set>
using namespace std;

void print(multiset<int> &ms) {
    if (ms.empty())
    {
        cout << "Multiset is empty\n";
        return;
    }

    for (auto x : ms)
        cout << x << " ";
    cout << endl;
}

int main() {
    multiset<int> ms;

    // Insert duplicate elements
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    cout << "After inserting 1 three times:\n";
    print(ms);

    // Count occurrences
    cout << "Count of 1 = " << ms.count(1) << endl;

    // erase(value) -> removes ALL occurrences
    ms.erase(1);

    cout << "\nAfter ms.erase(1):\n";
    print(ms);

    // Insert again
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    cout << "\nInserted again:\n";
    print(ms);

    // erase(find()) -> removes ONLY ONE occurrence
    auto it = ms.find(1);

    if (it != ms.end())
        ms.erase(it);

    cout << "\nAfter ms.erase(ms.find(1)):\n";
    print(ms);

    // Insert two more
    ms.insert(1);
    ms.insert(1);

    cout << "\nAfter inserting two more 1's:\n";
    print(ms);

    // Erase a range (first two occurrences)
    auto first = ms.find(1);
    auto last = first;
    advance(last, 2);      // move iterator 2 positions ahead

    ms.erase(first, last);

    cout << "\nAfter ms.erase(first, last):\n";
    print(ms);

    return 0;
}
*/