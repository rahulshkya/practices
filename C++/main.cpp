#include <iostream>
using namespace std;

int main(){
    test obj(10,20);
    obj.display();
    return 0;
}

class test{
    public:
         int a;
         int b;

         test(int x,int y){
            a=x;
            b=y;
         }
         void display();
    };

  void test::display(){
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
}




