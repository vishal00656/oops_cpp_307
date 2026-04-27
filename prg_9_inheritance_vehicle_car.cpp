#include <iostream>
using namespace std;

class Vehicle
{
public:
    int speed;

    void showspeed()
    {
        cout << "Speed : " << speed << endl;
    }
};

class Car : public Vehicle
{
public:
    string brand;
};

int main()
{
    Car c1;

    cout << "Enter brand: ";
    cin >> c1.brand;
    cout << "Enter speed: ";
    cin >> c1.speed;

    cout << "Brand : " << c1.brand << endl;
    c1.showspeed();

    return 0;
}
