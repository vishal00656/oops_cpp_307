#include <iostream>
using namespace std;

void area(int l = 5, int b = 4);

int main()
{
    area();       // l=5, b=4  -> 20
    area(6);      // l=6, b=4  -> 24
    area(6, 7);   // l=6, b=7  -> 42

    return 0;
}

void area(int l, int b)
{
    float a = l * b;
    cout << "Area: " << a << endl;
}
