
#include <iostream>

using namespace std;

class Student {
    public : 
      int rollNo;

     Student(int r){
        rollNo =r;
     }

     Student(const Student &s){
        rollNo = s.rollNo;
     }
};

int main(){

    Student s1(101);
    Student s2 = s1;

    cout << "Roll No of s1: " << s1.rollNo << endl;
    cout << "Roll No of s2: " << s2.rollNo << endl;

    return 0;
}