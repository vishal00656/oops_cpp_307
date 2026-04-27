#include <iostream>
using namespace std;

class Vehicle
{
public:
    int speed;

    void showspeed();   // declared outside
};

class Car : public Vehicle
{
public:
    string brand;
};

void Vehicle::showspeed()
{
    cout << "Speed : " << speed << endl;
}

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
