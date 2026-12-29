#include <iostream>
using namespace std;

/*class shape{
    public:
        int add(int a, int b){
            return a*b;
        }
        int add(int a){
            return a*a;
        }
        float add(float a){
            return a*a*3.14;
        }
    };
int main(){
    shape s;
    cout<<s.add(2,3)<<endl;
    cout<<s.add(2)<<endl;
    cout<<s.add(2.0f)<<endl;
    return 0;
}*/

/*class box{
    int length;
    int breadth;
    int height;
    public:
        box(){
            length=1;
            breadth=1;
            height=1;
        }
        box(int l, int b, int h){
            length=l;
            breadth=b;
            height=h;
        }
        box(int l){
            length=breadth=height=l;
        }
        void volume(){
            cout<<"Volume of box is: "<<length*breadth*height<<endl;
        }
    };


int main(){
    box b1;
    box b2(2,3,4);
    box b3(10);
    b1.volume();
    b2.volume();
    b3.volume();
    return 0;
}

*/
/*class student{
    int roll;
    public:
    student(int r){
        roll=r;
    
    
        cout<<"Roll number is: "<<roll<<endl;
    }
};

int main(){
    student s1(101);
    student s2(102);
   
    return 0;
}*/
 /*class student{
    int rollno;
    int marks;
    public:
    student(){
        rollno=101;
        marks=90;
        cout<<rollno<<" "<<marks<<endl;
    }
};
int main(){
    student s1;
    return 0; 
}*/
class student{
    int rollno;
    int marks;
    public:
    student(int r, int m){
        rollno=r;
        marks=m;
        cout<<rollno<<" "<<marks<<endl;
    }
    student(const student &s){
        rollno=s.rollno;
        marks=s.marks;
        cout<<rollno<<" "<<marks<<endl;
    }
    
};
int main(){
    student s1(101,90);
    student s2(s1);
    return 0;
    
}

//  DESTRUCTOR
