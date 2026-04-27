#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s1 = "Apple";
    string s2 = "Banana";

    int result = s1.compare(s2);
    if (result == 0)
    {
        cout << "Strings are equal." << endl;
    }
    else if (result < 0)
    {
        cout << s1 << " comes before " << s2 << " lexicographically." << endl;
    }
    else
    {
        cout << s2 << " comes before " << s1 << " lexicographically." << endl;
    }

    return 0;
}
