#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str;

    // Assign full string
    str.assign("Hello, World!");
    cout << str << endl;

    // Assign substring: starting at index 7, length 8 -> "universe"
    str.assign("Hello, Universe!", 7, 8);
    cout << str << endl;

    // Assign from another string object
    string other = "C++ Programming";
    str.assign(other);
    cout << str << endl;

    return 0;
}
