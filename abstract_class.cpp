#include<iostream>
using namespace std;

class shape {
    public:
    virtual void display() = 0; 
};

class circle: public shape {
    public:
    void display() override {
        cout << "circle class" << endl;
    }
};

class rectangle: public shape {
    public:
    void display() override {
        cout << "rectangle class" << endl;
    }
};

int main(){
    shape *s;
    circle c;
    rectangle r;
    s = &c;
    s->display();
    s = &r;
    s->display();
    return 0;
}
