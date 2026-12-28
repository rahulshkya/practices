#include <iostream>

using namespace std;

class Student{
    public:
     int rollNo;
     int marks;

};

void display(const Student &s){
    cout << "Marks: " << s.marks << endl;
}

int main(){
    Student s1;
    s1.marks=85;

    display(s1);

    return 0;
}
