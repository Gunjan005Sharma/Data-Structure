// write a program to calcualte the salry of an employee as basic and HRA where HR = 10% of basic and DA = 2% of basic. if HRA and DA are not provided then use default value as 500 and 20 only.

#include <iostream>
using namespace std;

class Employee
{
public:
    // Function with default HRA and DA
    void salary(float basic)
    {
        float hra = 500;
        float da = 20;
        float total = basic + hra + da;

        cout << "\nBasic Salary = " << basic;
        cout << "\nHRA = " << hra;
        cout << "\nDA = " << da;
        cout << "\nTotal Salary = " << total;
    }

    // Function to calculate HRA and DA
    void salary(float basic, float hra, float da)
    {
        hra = basic * 10 / 100;
        da = basic * 2 / 100;
        float total = basic + hra + da;

        cout << "\nBasic Salary = " << basic;
        cout << "\nHRA = " << hra;
        cout << "\nDA = " << da;
        cout << "\nTotal Salary = " << total;
    }
};

int main()
{
    Employee e;
    float basic;
    int choice;

    cout << "Enter Basic Salary: ";
    cin >> basic;

    cout << "\n1. Use Default HRA and DA";
    cout << "\n2. Calculate HRA and DA";
    cout << "\nEnter Choice: ";
    cin >> choice;

    if (choice == 1)
        e.salary(basic);
    else if (choice == 2)
        e.salary(basic, 0, 0);
    else
        cout << "Invalid Choice";

    return 0;
} 

