#include<bits/stdc++.h>
using namespace std;

// namespace fruit{
//     void display(){
//         cout<<"this is fruit";
//     }
//     void quantity_available(){
//         cout<<"5kg";
//     }
// }

// namespace vegetable{
//      void display(){
//         cout<<"this is vegetable";
//     }
//     void quantity_available(){
//         cout<<"6kg";
//     }
// }
 
// int main(){
//     fruit::display();
//     cout<<endl;
//     vegetable::quantity_available();
// }


// class abc {
//     public:
//     static int a;
//          int b =12;
         
// };
// int abc::a=20;

// int main(){
//     abc x;
//     cout<<abc::a<<endl;
//     cout<<x.b;
//     return 0;

// }


// write a program to implement a program of function overloading with the help of send notification function such as for email, it use email id , message and subject 
// for app notification , it include user id and message
// for mesaage , it include phone number and message



class Notification
{
public:
    // Function for Email Notification
    void sendNotification(string email,string message,string subject)
    {
        cout << "\n--- Email Notification ---" << endl;
        cout << "Email ID : " << email << endl;
        cout<< "message :"<<message<<endl;
        cout<<"subject :"<< subject<<endl;
        
    }

    void sendnotification(string user_id,string message){
        cout<<"user id :"<<user_id <<endl;
        cout<<"message :"<<message<<endl;
    }

    void sendnotification(long long phone_number ,string message){
        cout<<"phone number"<<phone_number<<endl;
        cout<<"message :"<<message <<endl;
    }













    

};

int main()
{
    Notification obj;

    // Email Notification
    obj.sendNotification("gunjan@gmail.com",
                         "Exam Reminder",
                         "Your exam is tomorrow at 9:00 AM.");

    // App Notification
    obj.sendNotification("khushi@gmail.com",
                         "Your order has been delivered."
                        );

    // SMS Notification
    obj.sendNotification("you are mad");

    return 0;
}
   