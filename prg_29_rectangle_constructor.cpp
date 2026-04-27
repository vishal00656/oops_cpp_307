#include<iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int width;

public:
    // Default constructor
    Rectangle()
    {
        length = 0;
        width  = 0;
    }

    // Parameterized constructor
    Rectangle(int l, int w)
    {
        length = l;
        width  = w;
    }

    int area()
    {
        return length * width;
    }

    void display()
    {
        cout << "Length : " << length << endl;
        cout << "Width  : " << width  << endl;
        cout << "Area   : " << area() << endl;
    }
};

int main()
{
    Rectangle r1;          // default constructor
    Rectangle r2(7, 5);   // parameterized constructor

    cout << "Rectangle 1 (default):" << endl;
    r1.display();
    cout << endl;

    cout << "Rectangle 2 (7 x 5):" << endl;
    r2.display();

    return 0;
}
