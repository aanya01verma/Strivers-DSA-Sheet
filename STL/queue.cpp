// GFG

/*
#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    q.push(10);
    q.push(5);
    cout << "Front element: " << q.front() << endl;
    cout << "Back element: " << q.back() << endl;
    q.pop();
    cout << "Front element after pop: " << q.front() << endl;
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
    queue<int> q;
    q.push(3);
    q.push(4);
    q.push(5);
    return 0;
}

/// Accessing Elements
#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    q.push(3);
    q.push(4);
    q.push(5);
    cout << q.front() << endl;
    cout << q.back();
    return 0;
}

/// Deleting Elements
#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue<int> q;
    q.push(3);
    q.push(4);
    q.push(5);
    q.pop();
    while (!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    return 0;
}

/// empty()
#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    if (q.empty()){
        cout << "Queue is empty " << endl;
    }
    q.push(100);
    if (!q.empty()){
        cout << "Queue is not empty. Front element: " << q.front() << endl;
    }
    return 0;
}

/// Size of queue
#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    q.push(10);
    q.push(5);
    cout << "Size of queue: " << q.size() << endl;
    q.pop();
    cout << "Size of queue: " << q.size() << endl;
    return 0;
}
*/
/*
// Pseudo Traversal
#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    q.push(3);
    q.push(4);
    q.push(5);
    queue<int> temp(q);
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }
    return 0;
}
*/

// Stivers
/*
#include <iostream>
#include <queue>
using namespace std;
void explainQueue () {
    queue <int> q;
    q.push(1);
    q.push(2);
    q.emplace(4);
    // Last element
    q.back() += 5; // adds 5 to last ele 4
    cout << "q.back() : " << q.back() << endl;
    cout << "q.front() : " << q.front() << endl;
    q.pop();
    cout << "q.front() after pop : " << q.front() << endl;
    cout << "Queue size : " << q.size() << endl;
    cout << "Is queue empty? : " << (q.empty() ? "Yes" : "No") << endl;
}
int main () {
    explainQueue();
    return 0;
}
*/