/*
// Creating a Deque
#include <deque>
#include <iostream>
using namespace std;
int main() {
    deque<int> d1;
    deque<int> d2 = {10, 20, 30, 40};
    for (int val : d2) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}
*/
// Basic Operations


/// Inserting Elements
/*
// 1. push_back()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d;
    d.push_back(10);
    d.push_back(20);
    d.push_back(30);
    cout << "Elements in deque (added using push_back): ";
    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

// 2. push_front()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d;
    d.push_front(30);
    d.push_front(20);
    d.push_front(10);
    cout << "Elements in deque (added using push_front): ";
    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}
*/

/// Deletion Elements
/*
// 1. pop_back()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d = {10, 20, 30, 40};
    cout << "Original deque: ";
    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;
    d.pop_back();
    cout << "Deque after pop_back(): ";
    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

// 2. pop_front()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d = {10, 20, 30, 40};
    cout << "Original deque: ";
    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;
    d.pop_front();
    cout << "Deque after pop_front(): ";
    for (int val : d) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}
*/

/// Accessing Elements
/*
// 1. front()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d = {100, 200, 300};
    cout << "The first element (front) is: " 
         << d.front() << endl;
    return 0;
}

// 2. back()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d = {10, 20, 30, 40};
    cout << "The last element (back) is: " 
         << d.back() << endl;
    return 0;
}
*/

// Capacity Functions
/*
// 1. size()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d = {5, 10, 15, 20};
    cout << "The number of elements in the deque is: " 
         << d.size() << endl;
    return 0;
}

// 2. empty()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d;
    if (d.empty()) {
        cout << "Deque is empty." << endl;
    } else {
        cout << "Deque is not empty." << endl;
    }
    d.push_back(100);
    if (d.empty()) {
        cout << "Deque is empty." << endl;
    } else {
        cout << "Deque is not empty." << endl;
    }
    return 0;
}

// 3. Clear()
#include <iostream>
#include <deque>
using namespace std;
int main() {
    deque<int> d = {1, 2, 3, 4, 5};
    cout << "Before clear(), size: " << d.size() << endl;
    d.clear();
    cout << "After clear(), size: " << d.size() << endl;
    if (d.empty()) {
        cout << "Deque is now empty." << endl;
    }
    return 0;
}
*/

// Strivers
/*
#include <iostream>
#include <deque>
using namespace std;

void explainDeque() {
    deque<int> dq;

    dq.push_back(1);      // {1}
    dq.emplace_back(2);   // {1, 2}
    dq.push_front(4);     // {4, 1, 2}
    dq.emplace_front(3);  // {3, 4, 1, 2}

    dq.pop_back();        // {3, 4, 1}
    dq.pop_front();       // {4, 1}

    cout << "Front = " << dq.front() << endl;
    cout << "Back = " << dq.back() << endl;

    // Rest functions same as vector
    // begin(), end(), rbegin(), rend(),
    // clear(), insert(), size(), swap()
}

int main() {
    explainDeque();
    return 0;
}
*/