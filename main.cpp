#include <iostream>
using namespace std;

class Elevator
{
    int topFloor;
    int groundFloor;
    bool OnOff;
    bool works;
    int position;

public:
    Elevator(int ground, int top);
    void onOff();          
    void setPosition(int); 
    int GetPosition();     
    void Call();           
    void Print() const;    
};

Elevator::Elevator(int ground, int top)
{
    groundFloor = ground;
    topFloor = top;
    OnOff = false; // off
    works = false; // not working
    position = 0;
}

void Elevator::onOff()
{
    OnOff = !OnOff;
}

void Elevator::setPosition(int position)
{
    this->position = position;
}

int Elevator::GetPosition()
{
    return position;
}

void Elevator::Call()
{
    cout << "Enter a floor from " << groundFloor << " to " << topFloor << ": ";
    cin >> position;
    cout << "Current floor = " << position << endl;
}

void Elevator::Print() const
{
    cout << "Elevator Status" << endl;
    cout << "Ground floor: " << groundFloor << endl;
    cout << "Top floor: " << topFloor << endl;
    cout << "Current floor: " << position << endl;
    cout << "State (on/off): " << (OnOff ? "on" : "off") << endl;
    cout << "Working: " << (works ? "yes" : "no") << endl;
}

int main()
{
    Elevator el(1, 10);
    el.onOff();
    el.Call();
    el.Print();
}
