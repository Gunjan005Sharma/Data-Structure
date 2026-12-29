/*#include <iostream>
using namespace std;

class dog{
    public:
        virtual void sound(){
            cout<<"Bark"<<endl;
        }

};

class cat: public dog {
    public:
        void sound() override {
            cout<<"Meow"<<endl;
        }
};

int main(){
    dog*d;
    cat c;
    d=&c;
    d->sound();

    return 0;
} */

class bankaccount{
    private:
    int accountnumber;
    float balance;
    public:
     bankaccount(int a,float b){
        accountnumber=a;
        balance=b;
     }
     void deposit(float amount){
        balance+=amount;
     }
     void withdrawal(float amount){
        if(amount<=balance){
            balance-=amount;
        }
        else{
            cout<<"Insufficient balance"<<endl;
        }
     }
     void display(){ 
        cout <<"Account number: "<< accountnumber << endl;
        cout<<"Balance: "<<balance <<endl;
     }
};
int main(){
    bankaccount b1(12345,1000);
    b1.deposit(500);
    b1.withdrawal(200);
    b1.display();
    return 0;
}