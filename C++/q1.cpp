#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;

    void input(int r) {
        rollNo = r;
    }

    void display() {
        cout << rollNo << endl;
    }
};

int main(){
    Student s;
    s.input(101);
    s.display();
}