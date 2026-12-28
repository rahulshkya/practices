#include<iostream>
using namespace std;

class Demo
{
    int a;

public:

    void getdata()
    {
        a = 10;
    }

    void operator ++()
    {
        a = a + 1;
    }

    void display()
    {
        cout << a;
    }
};

int main()
{
    Demo obj;

    obj.getdata();

    ++obj;

    obj.display();

    return 0;
}
