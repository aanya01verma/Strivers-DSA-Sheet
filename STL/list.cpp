/*
#include <iostream>
#include <list>
using namespace std;
int main() {
    list<int> myList;
    myList.push_back(10);
    myList.push_back(20);
    myList.push_front(5);
    cout << "List elements: ";
    for (int n : myList){
        cout << n << " ";
    }
    cout << endl;
    return 0;
}
*/

// Basic Operations
/*
// 1. Inserting Elements
#include <iostream>
#include <list>
using namespace std;
int main() {
    list<int> l = {3, 2};
    l.push_back(5);
    l.push_front(1);
    auto it = l.begin();
    advance(it, 2);
    l.insert(it, 4);
    for (auto i : l)
        cout << i << " ";
    return 0;
}

// 2. Accessing Elements
#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> l = {1, 3, 4, 2, 5};
    cout << l.front() << endl;
    cout << l.back() << endl;
    cout << *next(l.begin(), 2);
    return 0;
}

// 3. Updating Elements
#include <iostream>
#include <list>
using namespace std;
int main() {
    list<int> l = {1, 3, 4, 2, 5};
    l.front() = 11;
    auto it = l.begin();
    advance(it, 2);
    *it = 10;
    for (auto i : l)
        cout << i << " ";
    return 0;
}

// 4. Finding Elements
#include <iostream>
#include <list>
using namespace std;
int main() {
    list<int> l = {1, 3, 4, 2, 5};
    // finding 4
    auto it = find(l.begin(), l.end(), 4);
    if (it != l.end())
        cout << *it;
    else
        cout << "Element Not Found!";
    return 0;
}

// 5. Traversing
#include <iostream>
#include <list>
using namespace std;
int main() {
    list<int> l = {1, 3, 4, 2, 5};
    for (auto it = l.begin(); it != l.end(); ++it)
        cout << *it << " ";
    return 0;
}

// 6. Deleting Elements
#include <iostream>
#include <list>
using namespace std;
int main() {
    list<int> l = {1, 3, 4, 2, 5};
    l.pop_back();
    l.pop_front();
    auto it = l.begin();
    advance(it, 2);
    l.erase(it);
    for (auto i : l)
        cout << i << " ";
    return 0;
}
*/
// Strivers
/*
#include <iostream>
#include <list>
using namespace std;

void printList(list<int> ls) {
    for (int x : ls)
        cout << x << " ";
    cout << endl;
}

void explainList() {
    list<int> ls;

    ls.push_back(2);      // {2}
    ls.emplace_back(4);   // {2, 4}

    cout << "After push_back & emplace_back: ";
    printList(ls);

    ls.push_front(5);     // {5, 2, 4}
    cout << "After push_front(5): ";
    printList(ls);

    ls.emplace_front(1);  // {1, 5, 2, 4}
    cout << "After emplace_front(1): ";
    printList(ls);

    cout << "Front = " << ls.front() << endl;
    cout << "Back = " << ls.back() << endl;
    cout << "Size = " << ls.size() << endl;

    ls.pop_front();       // {5, 2, 4}
    cout << "After pop_front(): ";
    printList(ls);

    ls.pop_back();        // {5, 2}
    cout << "After pop_back(): ";
    printList(ls);
}

int main() {
    explainList();
    return 0;
}
*/