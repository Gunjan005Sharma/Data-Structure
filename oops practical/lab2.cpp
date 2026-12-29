#include<iostream>
using namespace std;

class car{
    public :
      string name;
      int year;

      void display(){
        cout<<"BRAND :"<<name<<endl;
        cout<<"YEAR :" <<year<<endl;
      }
};

int main (){
    car c;
    c.name= "MARUTI";
    c.year=1995;

    c.display();
}