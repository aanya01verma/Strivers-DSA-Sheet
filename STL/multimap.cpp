/*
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
    multimap<int, string> mm1;
    // Creating multimap using initializer list
    multimap<int, string> mm2 = {{1, "Geeks"}, {2, "For"}, {1, "C++"}};
    for (auto i : mm2)
        cout << i.first << ": " << i.second
        << endl;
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
    multimap<int, string> mm;
    
    // Inserting key-value pairs
    mm.insert({1, "Geeks"});
    mm.insert({2, "For"});
    mm.insert({1, "C++"});

    for(auto x: mm)
        cout << x.first << ": " << x.second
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
    multimap<int, string> mm = {{1, "Geeks"}, {2, "For"}, {1, "C++"}};
                     
    // Accessing 1st element
    auto f = mm.begin();
    cout << f->first << ": " << f->second<< endl;
                     
    // Accessing 2nd element
    auto it = next(f, 1);
    cout << it->first << ": " << it->second;
    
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
#include <bits/stdc++.h>
using namespace std;

int main() {
    multimap<int, string> mm = {{1, "Geeks"},{2, "For"}, {1, "C++"}};
    // Updating 2nd element value
    auto it = next(mm.begin(), 1);
    it->second = "Java";
    
    for (auto x: mm)
        cout << x.first << ": " << x.second<< endl;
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
    multimap<int, string> mm = {{1, "Geeks"},{2, "For"}, {1, "C++"}};
    // Traverse multimap
    for(auto it = mm.begin(); it != mm.end(); it++)
        cout << it->first << " " << it->second<< "\n";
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
    multimap<int, string> mm = {{1, "Geeks"},{2, "For"}, {1, "C++"}};
    
    // Find element with key 2
    auto it = mm.find(2);
    
    cout << it->first << ": " << it->second;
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
    multimap<int, string> mm = {{1, "Geeks"},{2, "For"}, {1, "C++"}};
    
    // Delete element using key
    mm.erase(2);
    
    // Delete element using iterator
    mm.erase(mm.find(1));

    for (auto x: mm)
        cout << x.first << ": " << x.second;
    return 0;
}
*/
// Multimap vs Map - Refer GFG

// Strivers
/*
#include <iostream>
#include <map>
using namespace std;

int main()
{
    multimap<int, string> mm;

    // Duplicate keys are allowed
    mm.insert({1, "Aanya"});
    mm.insert({1, "Rahul"});
    mm.insert({2, "Priya"});
    mm.insert({2, "Rohan"});
    mm.insert({3, "Amit"});

    cout << "Multimap elements:\n";
    for (auto it : mm)
    {
        cout << it.first << " -> " << it.second << endl;
    }

    cout << "\nCount of key 1 = " << mm.count(1) << endl;

    // Erase ALL entries with key = 1
    mm.erase(1);

    cout << "\nAfter mm.erase(1):\n";
    for (auto it : mm)
    {
        cout << it.first << " -> " << it.second << endl;
    }

    // Insert again
    mm.insert({1, "Aanya"});
    mm.insert({1, "Rahul"});

    // Erase ONLY ONE occurrence
    auto itr = mm.find(1);
    if (itr != mm.end())
        mm.erase(itr);

    cout << "\nAfter mm.erase(mm.find(1)):\n";
    for (auto it : mm)
    {
        cout << it.first << " -> " << it.second << endl;
    }

    return 0;
}
*/