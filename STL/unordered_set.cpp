/*
#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
    unordered_set<int> us = {1, 2, 3, 4, 5};
    for (auto x : us) 
        cout << x << " ";
    return 0;
}


// Declaration and Initialization
#include <iostream> 
#include <vector> 
#include <unordered_set> 
using namespace std; 
int main() { 
    unordered_set<int> us1; 
     
    unordered_set<int> us2 = {10, 20, 30, 40}; 

    vector<int> v = {1, 2, 3, 4, 5}; 
    unordered_set<int> us3(v.begin(), v.end()); 
    
    cout << "Size of us2: " << us2.size() << endl; 
    cout << "Size of us3: " << us3.size() << endl; 
    
    return 0; 
    
}
*/

// Basic Operations
/*
/// Inserting Elements
#include <iostream>
#include <unordered_set>
using namespace std;
int main(){
    unordered_set<int> us;
    us.insert(3);
    us.insert(1);
    us.insert(2);
    for (auto x : us)
        cout << x << " ";
    return 0;
}

/// Accessing Elements
#include <iostream>
#include <unordered_set>
using namespace std;
int main(){
    unordered_set<int> us = {1, 2, 3, 4, 5};
    // Accessing third element
    auto it = next(us.begin(), 2);
    cout << *it;
    return 0;
}

/// Updating Elements
#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
    unordered_set<int> us = {1, 2, 3};
    // Replace 2 with 10
    us.erase(2);
    us.insert(10);
    for (auto x : us)
        cout << x << " ";
    return 0;
}

/// Finding Elements
#include <iostream>
#include <unordered_set>
using namespace std;
int main(){
    unordered_set<int> us = {1, 2, 3, 4, 5};
    auto it = us.find(4);
    if (it != us.end())
        cout << *it;
    else
        cout << "Element not Found!";
    return 0;
}

/// Traversing Elements
#include <iostream>
#include <unordered_set>
using namespace std;
int main(){
    unordered_set<int> us = {1, 2, 3, 4, 5};
    for (auto it = us.begin(); it != us.end(); it++)
        cout << *it << " ";
    return 0;
}

/// Deleting Elements
#include <iostream>
#include <unordered_set>
using namespace std;
int main(){
    unordered_set<int> us = {1, 2, 3, 4, 5};
    us.erase(5);
    us.erase(us.begin());
    for (auto x : us)
        cout << x << " ";
    return 0;
}
*/

// Other Basic Operations
/*
Check if Unordered Set is Empty
Find the Size of Unordered Set
Swap Two Unordered Set
Create Unordered Set for User Defined Data type
*/

// Internal Working - Refer GFG
// Unordered Set vs Set - Refer GFG
// Commonly Used Member Functions of Unordered Set - Refer GFG

// Strivers
/*
#include <iostream>
#include <unordered_set> // Unordered set ke liye ye header chahiye
using namespace std;

void explainUSet() {
    // 1. Declaration
    unordered_set<int> st;

    // 2. Insert elements (Unique rahenge, koi order nahi hoga)
    st.insert(6);
    st.insert(1);
    st.insert(2);
    st.insert(5);
    st.insert(3);
    st.insert(1); // Duplicate! Ye insert nahi hoga

    // Note: lower_bound() and upper_bound() functions 
    // DOES NOT work here because elements are not sorted.

    // 3. Printing elements (Output random order mein aayega)
    cout << "Unordered Set elements: ";
    for (int x : st) {
        cout << x << " ";
    }
    cout << endl;

    // 4. Find operation - O(1) average time complexity
    int key = 5;
    if (st.find(key) != st.end()) {
        cout << key << " is present in the unordered set." << endl;
    } else {
        cout << key << " is NOT present." << endl;
    }

    // 5. Erase operation
    st.erase(2); // 2 ko delete kar dega
    cout << "After erasing 2, size is: " << st.size() << endl;
}

int main() {
    // Main function se humne function ko call kiya
    explainUSet();
    return 0;
}
*/