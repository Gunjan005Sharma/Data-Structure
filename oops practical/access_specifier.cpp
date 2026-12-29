#include <iostream>
using namespace std;

class account_holder{
    private:
        int account_number;
    protected:
        string password;    
    public:
        string account_name;
        int dateofbirth;

        
        void display (){
            cout<<account_name<<endl;
            cout<<dateofbirth<<endl;
            cout<<account_number<<endl;
            cout<<password;
        }


};

int main (){
    account_holder D;
    D.account_name="GUNJAN";
    D.dateofbirth=05/11/2006;
    D.account_number=2531;
    
    D.display();
}