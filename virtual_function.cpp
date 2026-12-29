#include <iostream>
using namespace std;

class SHAPE{
    public:
    virtual void display(){
            cout<<"shape class"<<endl;
        }
};

class circle: public SHAPE{
    public:
    void display()override{
        cout<<"circle class"<<endl;
    }
};

class rectangle: public SHAPE{
    public:
    void display()override{
        cout<<"rectangle class"<<endl;
    }
};

int main(){
    SHAPE *s;
    circle c;
    rectangle r;
    s=&c;
    s->display();
    s=&r;
    s->display();
    return 0;
}