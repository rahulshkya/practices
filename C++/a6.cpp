#include<iostream>
using namespace std;

class Base
{
public:
    virtual void show()
    {
        cout << "Base Class";
    }
};

class Derived : public Base
{
public:
    void show() override
    {
        cout << "Derived Class";
    }
};

int main()
{
    Base *ptr;
    Derived obj;

    ptr = &obj;

    ptr->show();

    return 0;
}