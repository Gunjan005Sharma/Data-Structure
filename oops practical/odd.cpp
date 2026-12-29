#include<iostream>
using namespace std;

class number {
    public :
    int num;

    void input(){
        cout<<"enter your number : ";
        cin>>num;
    }
    void check(){
        if(num%2==0){
            cout<<"number is even";
        }
        else 
           cout<<"number is odd ";
    }
};

int main(){
    number n;
    n.input();
    n.check();
}