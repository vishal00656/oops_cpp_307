#include <iostream>
using namespace std;

class rectangle
{
public:
    int length;
    int breadth;

    void display()
    {
        cout << "Length : " << length << endl;
        cout << "Breadth: " << breadth << endl;
    }

    void area(int length, int breadth)
    {
        int a = length * breadth;
        cout << "Area   : " << a << endl;
    }
};

int main()
{
    rectangle r1;
    cin >> r1.length;
    cin >> r1.breadth;
    r1.display();
    r1.area(r1.length, r1.breadth);

    return 0;
}
