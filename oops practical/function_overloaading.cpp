#include <iostream>
using namespace std;

void simpleinterest(int p){
    cout<< "value of p"<<p<<endl;
}
void simpleinterest(float r){
    cout<< "value of r"<<r<<endl;
}


void simpleinterest(int p,int r,int t){
    cout<<(p*r*t)/100<<endl;
}

int main(){
    simpleinterest(1000);
    simpleinterest(12);
    simpleinterest(1000,12,9);
    return 0;
}