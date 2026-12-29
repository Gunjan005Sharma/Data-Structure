#include <iostream>
using namespace std;

class sum{
    public:
       int a;
       int b;

      void display(){
        cout<<"the sum of two numbers are :" << a+b<<endl;
      }
};

int main(){
    sum S;
    cin>>S.a;
    cin>>S.b;

    S. display();
}