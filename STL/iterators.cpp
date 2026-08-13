/*
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v = {10, 20, 30, 40};
    for (vector <int> :: iterator it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    return 0;
}

// Constant Iterator Functions
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> vec = {10, 20, 30, 40, 50};

    // Normal iterator
    cout << "Forward iteration : ";
    for (auto it = vec.begin(); it != vec.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Constant iterator 
    cout << "Forward (read-only) iteration : ";
    for (auto it = vec.cbegin(); it != vec.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // Reverse iterator
    cout << "Reverse iteration : ";
    for (auto it = vec.rbegin(); it != vec.rend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}


// Iterators Operations 
-> Provide different functionalities that increases importance of iterators.

/// Dereferencing iterators
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v = {10, 20, 30, 40};
    auto it = v.begin(); 
    cout << "First element : " << *it << endl;
    *it = 100;
    cout << "Updated element : " << *it << endl;
    return 0;
}

/// Incrementing / Decrementing iterators
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v = {10, 20, 30, 40, 50};
    auto it = v.begin();
    ++it;
    cout << "After increament : " << *it << endl;
    --it;
    cout << "After decreament : " << *it << endl;
    return 0;
}

/// Adding / Subtracting iteger to iterators
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v = {10, 20, 30, 40, 50};
    auto it = v.begin();
    it = it + 2;
    cout << "Element after moving forward by 2 : " << *it << endl;
    it = it - 1;
    cout << "Element after moving backward by 1 : " << *it << endl;
    return 0;
}

/// Subtracting another iterator
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v = {10, 20, 30, 40, 50};
    auto it1 = v.begin();
    auto it2 = v.begin() + 3;
    cout << "Distance between it1 and it2 : " << it2-it1 << endl;
    return 0;
}

/// Comparing iterators
#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector <int> v = {10, 20, 30, 40};
    auto it1 = v.begin();
    auto it2 = v.begin() + 2;
    if (it1 != it2) {
        cout << "Iterators point to different elements." << endl;
    }
    if (it1 < it2) {
        cout << "it1 comes before it2 in vector." << endl;
    }
    return 0;
}
*/
/*
// Types of Iterators

/// Input Iterators
-> read elements from a container
-> istream_iterator, single pass algorithms
-> *, ++, ==, !=

/// Output Iterators
-> write elements to container
-> ostream_iterator, single pass algorithms
-> *, ++

/// Forward iterators
-> read, write, multiple passes through container
-> forward_list, unordered_set, unordered_map
-> *, ++, ==, !=

/// Bidirectional Iterator
-> move forward and backward on container
-> list, set, map, multiset, mutimap
-> *, ++, --, ==, !-

/// Random Access Iterator
-> move freely to any position using arithematic operators
-> *, ++, --, +, -, [], <, >, <=, >=


// Iterator Adaptors
-> Iterators built over traditional iterators to provide specialized functionality.

/// Rverse Iterator
-> bidirectional operators
-> traverse the container in reverse direction

/// Stream Iterator
-> stream iterators - istream and ostream
-> input and output operators respectively
-> use stream as containers

/// Move Iterators
-> move semantics in STL algorithms
-> move ownership of copied container data to copying container without creating extra copies.

/// Insert Iterator
-> insert given elements at some position in container
-> 3 insert iterators in c++
1. back_insert_iterator - inserts at back of container
2. front_insert_iterator - inserts at front of container
3. insert_iterator - inserts anywhere in container
-> these iterators can be created using back_inserter(), front_inserter(), inserter() functions in c++.


// Iterator Utility Functions

/// std :: advance 
-> advances an iterator by a specific no. of positions
-> Syntax : advance (it, n)

/// std :: next
-> returns the iterator that is specified no. of positions ahead of given iterator
-> Syntax : next (it, n)

/// std :: prev
-> returns the iterator that is specified no. of positions behind the given iterator
-> Syntax : prev (it, n)

/// std :: distance
-> returns no. of elements b/w two iterators
-> Syntax : distance (it1, it2)

// std :: begin
-> returns an iterator to first element of container
-> Syntax : begin (container)

// std :: end
-> returns an iterator to element following last element of container
-> Syntax : end (container)

// std :: rbegin
-> returns a reverse iterator to last elementof container
-> Syntax : rbegin (container)

// std :: rend
-> returns a reverse iterator to element preceding first element of container
-> Syntax : rend (container)

// std :: inserter
-> createes an insert iterator that inserts elements into container at a specified position
-> Syntax : inserter (container, position)

// std :: back_inserter
-> crates a back insert iterator that appends element to end of a container
-> Syntax : back_inserter (container)

// std :: front_inserter
-> creaters a front insert iterator that inserts element at front of a container
-> Syntax : front_inserter (container)
*/
/*
// Applications of Iterators

/// Traversing Containers
#include <iostream>
#include <set>
using namespace std;
int main () {
    set <int> s = {10, 20, 30, 40, 50};
    auto it = s.begin();
    while (it != s.end()) {
        cout << *it << " ";
        ++it;
    }
    return 0;
}

/// Reversing a Container
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> vec = {10, 20, 30, 40, 50};
    auto it = vec.rbegin();
    while (it != vec.rend()) {
        cout << *it << " ";
        ++it;
    }
    return 0;
}

/// Container-Independent Algorithms
#include <algorithm>
#include <iostream>
#include <set>
#include <vector>
using namespace std;
int main () {
    vector <int> vec = {30, 10, 40, 10, 50};
    multiset <int> ms = {10, 30, 10, 20, 40, 10};
    cout << "10s in vector : " << count (vec.begin(), vec.end(), 10) << endl;
    cout << "10s in multiset : " << count (ms.begin(), ms.end(), 10);
    return 0;
}
*/
/*
// Additional Applications

/// Distance Calculation
-> no. of elements b/w two iterators

/// Stream Iteration
-> treat input / output streams like containers for easoer reading and writing.

/// Move Semantics
-> improve efficiency by transferring data without unnecessary copying.

/// Custom Iterators
-> can be implemented for non-STL structures (like trees, graphs) to support STL like operations.

*/
/*
NOTE
++, --, *, comparison -- O(1) time (Random access iterators)
distance(), advance() -- O(n) time (Non - Random iterators)
*/