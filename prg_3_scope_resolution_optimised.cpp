#include <iostream>
using namespace std;
int m = 10;

int main()
{
    int a = 1;
    int m = 5;
    cout << m << endl;       // local m = 5

    if (a == 1)
    {
        int m = 3;
        cout << m << endl;   // inner m = 3
        cout << ::m << endl; // global m = 10
    }

    return 0;
}
