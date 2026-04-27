#include <iostream>
using namespace std;

int add(int a, int b)
{
    int sum = a + b;
    return sum;
}

int main()
{
    int s = add(2, 3);
    cout << s;
    return 0;
}
