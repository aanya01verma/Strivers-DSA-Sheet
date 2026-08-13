/*
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    pq.push(30);
    pq.push(10);
    pq.push(20);
    pq.push(40);
    cout << "Elements removed from priority queue in order:\n";
    while (!pq.empty()){
        cout << pq.top() << " ";
        pq.pop();
    }
    return 0;
}
*/
// Basic Operations
/*
/// Inserting Elements
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    pq.push(9);
    pq.push(8);
    pq.push(6);
    return 0;
}

/// Accessing Elements
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    pq.push(9);
    pq.push(8);
    pq.push(6);
    cout << pq.top();
    return 0;
}

/// Deleting Elements
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    pq.push(9);
    pq.push(8);
    pq.push(6);
    pq.pop();
    cout << pq.top();
    return 0;
}

/// empty()
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    if (pq.empty()){
        cout << "Priority queue is empty. " << endl;
    }
    pq.push(50);
    pq.push(30);
    if (!pq.empty()){
        cout << "Priority queue is not empty. Top element : " << pq.top() << endl;
    }
    return 0;
}

/// Size of priority queue
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    pq.push(100);
    pq.push(50);
    cout << "Size of priority queue: " << pq.size() << endl;
    pq.pop();
    cout << "Size after one pop: " << pq.size() << endl;
    return 0;
}
*/
/*
// Pseudo Traversal
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue<int> pq;
    pq.push(9);
    pq.push(8);
    pq.push(6);
    priority_queue <int> temp(pq);
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    return 0;
}

// Changing Prriority Queue Order
#include <iostream>
#include <queue>
using namespace std;
int main() {
    priority_queue <int, vector <int>, greater <int>> pq;
    pq.push(9);
    pq.push(8);
    pq.push(6);
    auto temp = pq;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    return 0;
}
*/

// Strivers
/*
#include <iostream>
#include <queue>
using namespace std;
void explainPQ () {
    priority_queue <int> pq;
    pq.push(5);
    pq.push(2);
    pq.push(8);
    pq.emplace(10);
    cout << "pq.top(): " << pq.top() << endl;
    pq.pop();
    cout << "pq.top() after pop : " << pq.top() << endl;
    priority_queue <int, vector<int>, greater<int>> min_pq;
    min_pq.push(5);
    min_pq.push(2);
    min_pq.push(8);
    min_pq.emplace(10);
    cout << "min_pq.top(): " << min_pq.top();
}
int main () {
    explainPQ();
    return 0;
}
*/
 