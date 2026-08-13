/*
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m1;
    map<int, string> m2 = {{1, "Geeks"},
              {2, "For"}, {3, "Geeks"}};
    for (auto& p : m2)
        cout << p.first << " " <<
        p.second << endl;
    return 0;
}
*/
// Basic Operations
/*
/// Inserting Elements
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m = {{2, "For"}, {3, "Geeks"}};
    // Inserting a key value pair
    m.insert({1, "Geeks"});
    for (auto x: m)
        cout << x.first << " " << x.second << endl;
    return 0;
}

/// Accessing Elements
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m = {{1, "Geeks"}, {2, "For"}, {3, "Geeks"}};
    // Accessing elements
    cout << m[1] << endl;
    cout << m.at(2);
    return 0;
}

/// Updating Elements
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m = {{1, "Geeks"}, {2, "For"}, {3, "Geeks"}};
    // Updating value
    m[0] = "Tweaks";
    m.at(1) = "By";
    cout << m[0] << endl;
    cout << m.at(1);
    return 0;
}

/// Finding Elements
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m = {{1, "Geeks"}, {2, "For"}, {3, "Geeks"}};
    // Finding element with key 2
    auto it = m.find(2);
    if (it != m.end())
        cout << it->first << " " << it->second;
    else cout << "Key not Found!";
    return 0;
}

/// Traversing
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m = {{1, "Geeks"}, {2, "For"}, {3, "Geeks"}};
    for (auto it = m.begin(); it != m.end(); ++it) 
        cout << it->first << " " << it->second
        << endl;
    return 0;
}

/// Deleting Elements
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> m = {{1, "Geeks"}, {2, "For"}, {3, "Geeks"}};
    // Deleting by key
    m.erase(2);
    // Deleting by iterator
    m.erase(m.begin());
    for(auto i : m)
        cout << i.first << " " << i.second
        << endl;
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
    multiset<int> ms;

    ms.insert(1);   // {1}
    ms.insert(1);   // {1,1}
    ms.insert(1);   // {1,1,1}

    cout << "Count of 1 = " << ms.count(1) << endl;

    // Erases ALL occurrences of 1
    ms.erase(1);

    cout << "Count of 1 after erase(1) = " << ms.count(1) << endl;

    // Insert again
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    // Erases ONLY ONE occurrence
    ms.erase(ms.find(1));

    cout << "Count of 1 after erase(find(1)) = "
         << ms.count(1) << endl;

    // Erase first two occurrences
    auto first = ms.find(1);
    auto last = first;
    advance(last, 2);   // Move iterator 2 positions ahead

    ms.erase(first, last);

    cout << "Count of 1 after range erase = "
         << ms.count(1) << endl;

    return 0;
}
*/
