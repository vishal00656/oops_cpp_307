#include<iostream>
using namespace std;

// Diamond Problem solved using Virtual Inheritance
class A
{
public:
    int i;
};

class B : virtual public A   // virtual inheritance
{
public:
    int j;
};

class C : virtual public A   // virtual inheritance
{
public:
    int k;
};

class D : public B, public C // D gets only ONE copy of A
{
public:
    int sum;
};

int main()
{
    D ob1;
    ob1.i   = 10;   // unambiguous due to virtual inheritance
    ob1.j   = 20;
    ob1.k   = 30;
    ob1.sum = ob1.i + ob1.j + ob1.k;
    cout << "Sum = " << ob1.sum << endl;

    return 0;
}
