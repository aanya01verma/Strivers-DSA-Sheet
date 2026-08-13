/*
#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    
    // Creating an unordered_map with integer
    // keys and string values
    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};

    for (auto i : um) 
        cout << i.first << ": " << i.second
        << endl;
    return 0;
}

// Declaration and Initialization

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

void print(unordered_map<int, string> um){
    for (auto i : um)
        cout << i.first << " " << i.second 
        << endl;
}
int main() {
    
    // Create an empty unordered_map
    unordered_map<int, string> um1;
    
    // Creating an unordered_map using
    // initializer list
    unordered_map<int, string> um2 =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};
    
    print(um1);
    cout << endl;
    print(um2);
    return 0;
}
*/
// Basic Operations
/*

// Inserting Elements

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

int main() {
    unordered_map<int, string> um;
    
    // Insert elements using square brackets
    um[1] = "Geeks";
    
    // Insert elements using insert() method
    um.insert({2, "For"});
    um.insert({3, "C++"});

    for (auto i : um) 
        cout << i.first << ": " << i.second
        << endl;
    return 0;
}

// Accessing Elements

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

int main() {
    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};

    // Access value associated with key 2
    // using [] operator
    cout << um[2] << endl;
    
    // Access value associated with key 1
    // using at() function
    cout << um.at(1);
    return 0;
}


// Updating Elements

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

int main() {
    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};

    // Updating value associated with key 2
    // using [] operator
    um[2] = "By";
    cout << um[2] << endl;
    
    // Updating value associated with key 1
    //using at() function
    um.at(1) = "Tips";
    cout << um.at(1);
    return 0;
}

// Traversing

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

int main() {
    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};

    // Traversing using iterators with loop
    for(auto it = um.begin(); it != um.end(); it++)
        cout << it->first << ": " << it->second
        << endl;
    return 0;
}

// Finding Elements

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

int main() {
    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};
    
    // Finding element with key 2
    auto it = um.find(2);
    
    if (it != um.end())
        cout << it->first << ": " << it->second;
    else cout << "Not Found";
    return 0;
}

// Deleting Elements

#include <iostream>     
#include <vector>        
#include <set>          
#include <unordered_set> 
#include <map>           
#include <unordered_map> 
#include <algorithm>    
#include <bitset>
using namespace std;

int main() {
    unordered_map<int, string> um =
    {{1, "Geeks"}, {2, "For"}, {3, "C++"}};
    
    // Delete element which have key 2
    um.erase(2);
    
    // Delete first element
    um.erase(um.begin());
  
    for(auto it = um.begin(); it != um.end(); it++)
        cout << it->first << ": " << it->second
        << endl;
    return 0;
}
*/
// Unordered map vs Map - Refer GFG

// Strivers
/*
#include <iostream>
#include <unordered_map>
using namespace std;

void explainUnorderedMap() {
    unordered_map<int, int> mpp;

    mpp[1] = 2;
    mpp[3] = 1;
    mpp[2] = 4;
    mpp[1] = 5; 

    cout << "Unordered Map elements:" << endl;
    for(auto it : mpp) {
        cout << it.first << " " << it.second << endl;
    }
}

int main() {
    explainUnorderedMap();
    return 0;
}
*/