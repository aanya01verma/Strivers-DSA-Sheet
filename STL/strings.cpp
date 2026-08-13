// Operations on Strings

/// Input Functions
/*
//// getline(), push_back(), pop_back()

#include <iostream>
#include <string>
using namespace std;
int main () {
    string str;

    // Taking string input
    getline(cin, str);
    cout << "The initial string is : ";
    cout << str << endl;

    // Inserting a character
    str.push_back('s');
    cout << "The string after push_back operation is : ";
    cout << str << endl;

    // Deleting a character
    str.pop_back();
    cout << "The string after pop_back operation is : ";
    cout << str << endl;

    return 0;
}

//// Time Complexity : O(1)
//// Space Complexity : O(n) where n is size of string
*/

/// Capacity Functions
/*
//// capacity(), resize(), length(), shrink_to_fit()

#include <iostream>
#include <string>
using namespace std;
int main () {
    string str = "geeksforgeeks is for geeks";

    cout << "The initial string is : ";
    cout << str << endl;

    str.resize(13);
    cout << "The string after resize operation is : ";
    cout << str << endl;

    cout << "The capacity of string is : ";
    cout << str.capacity() << endl;

    cout << "The length of string is : " << str.length() << endl;

    str.shrink_to_fit();
    cout << "The new capacity after shrrinking is : ";
    cout << str.capacity() << endl;

    return 0;
}

//// Time Complexity : O(1)
//// Space Complexity : O(n) where n is size of string
*/

/// Iterator Functions
/*
#include <iostream>
#include <string>
using namespace std;
int main() {
    string str = "geeksforgeeks";
    std::string::iterator it;

    // Declaring reverse iterator
    std::string::reverse_iterator it1;
    cout<<"Str:"<<str<<"\n";
    // Displaying string
    cout << "The string using forward iterators is : ";
    for (it = str.begin(); it != str.end(); it++){
        if(it == str.begin()) *it='G';
        cout << *it;
    }
    cout << endl;

      str = "geeksforgeeks";
    // Displaying reverse string
    cout << "The reverse string using reverse iterators is "
            ": ";
    for (it1 = str.rbegin(); it1 != str.rend(); it1++){
        if(it1 == str.rbegin()) *it1='S';
        cout << *it1;
    }
    cout << endl;
  
  str = "geeksforgeeks";
  //Displaying String
  cout<<"The string using constant forward iterator is :";
  for(auto it2 = str.cbegin(); it2!=str.cend(); it2++){
        //if(it2 == str.cbegin()) *it2='G';
        //here modification is NOT Possible
        //error: assignment of read-only location 
        //As it is a pointer to the const content, but we can inc/dec-rement the iterator
        cout<<*it2;
  }
  cout<<"\n";
  
  str = "geeksforgeeks";
  //Displaying String in reverse
  cout<<"The reverse string using constant reverse iterator is :";
  for(auto it3 = str.crbegin(); it3!=str.crend(); it3++){
        //if(it2 == str.cbegin()) *it2='S';
        //here modification is NOT Possible
        //error: assignment of read-only location 
        //As it is a pointer to the const content, but we can inc/dec-rement the iterator
        cout<<*it3;
  }
  cout<<"\n";

    return 0;
}

//// Time Complexity : O(1)
//// Space COmplexity : O(n) where n is size of string

//// NOTE - Normal iterators allow modification of characters,
whereas constant iterators provide read-only access. 

/// String Manipulating Functions

//// copy("char array", len, pos), swap()

#include <iostream>
#include <string>
using namespace std;
int main () {
    string str1 = "geeksforgeeks is for geeks";
    string str2 = "geeksforgeeks rocks";

    char ch [80];
    str1.copy(ch,13,0);

    cout << "The new copied character array is : ";
    cout << ch << endl;

    cout << "1st string before swapping : ";
    cout << str1 << endl;
    cout << "2nd string before swapping : ";
    cout << str2 << endl;

    cout << "1st string after swapping : ";
    cout << str1 << endl;
    cout << "2nd string after swapping : ";
    cout << str2 << endl;

    return 0;
}
*/

// Advantages
/*
Automatically manages memory.
Easy to resize and modify.
Rich set of built-in member functions.
Supports comparison, concatenation, and searching.
Safer and easier to use than character arrays.
*/