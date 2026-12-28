#include <iostream>
using namespace std;

class Animal{
    public:
    void eat(){
        cout << "Animal Eats" << endl;
    }
};

class Dog : public Animal{
    public:
    void bark(){
        cout << "Dog Barks" << endl;
    }
};

int main(){
    Dog d1;
    d1.eat();
    d1.bark();

    return 0;
}