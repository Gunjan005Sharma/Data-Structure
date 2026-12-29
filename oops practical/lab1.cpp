#include<iostream>
using namespace std;

class student{
    public:
       string name ;
       int roll_no;
       int marks;

     void display(){
        cout<<"name :"<<name<<endl;
        cout<<"roll no :"<<roll_no<<endl;
        cout<<"marks :"<<marks<<endl;
     } 
};

int main(){
    student S;
    S.name="rahul";
    S.roll_no= 32;
    S.marks=69;

    S.display();

    return 0;
}