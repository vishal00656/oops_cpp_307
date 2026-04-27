// Demonstrates single, multiple and multilevel inheritance
#include <iostream>
using namespace std;

class Base
{
public:
    int x;
};

class Base2
{
public:
    int y;
};

// Single inheritance
class derived1 : public Base
{
public:
    void getx(int a)   // Fixed: added return type void
    {
        x = a;
    }

    void display()     // Fixed: added return type void
    {
        cout << "Single inheritance: " << x << endl;
    }
};

// Multiple inheritance
class derived2 : public Base, public Base2
{
public:
    void getx(int a)   // Fixed: added return type void
    {
        x = a;
    }

    void gety(int b)   // Fixed: added return type void
    {
        y = b;
    }

    void display()     // Fixed: added return type void
    {
        cout << "Multiple inheritance: " << x << "  " << y << endl;
    }
};

// Multilevel inheritance
class derived3 : public derived2
{
public:
    int z;

    void getz(int c)   // Fixed: added return type void
    {
        z = c;
    }

    void display()     // Fixed: added return type void
    {
        cout << "Multilevel inheritance: " << x << "  " << y << "  " << z << endl;
    }
};

int main()
{
    derived1 d1;
    d1.getx(41);
    d1.display();

    derived2 d2;
    d2.getx(21);
    d2.gety(34);
    d2.display();

    derived3 d3;
    d3.getx(33);
    d3.gety(43);
    d3.getz(53);
    d3.display();

    return 0;
}
