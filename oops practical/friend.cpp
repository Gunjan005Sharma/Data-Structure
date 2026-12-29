// implement the program using friend function to illustrate data and control access 

#include <iostream>
using namespace std;

class student2;
class student1{
    private:
       int marks1;
    public:
     student1(int m){
        marks1=m;
     }
     friend void compareMarks(student1,student2);
};

class student2{
    
}