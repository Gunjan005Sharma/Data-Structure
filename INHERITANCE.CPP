
#include <iostream>
using namespace std;

// Base class
class Employee {
public:
    string name;
    int id;

    void getEmployeeDetails() {
        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Employee ID: ";
        cin >> id;
    }

    void displayEmployeeDetails() {
        cout << "Employee Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
    }
};

// Single Inheritance
class Manager : public Employee {
public:
    string department;

    void getManagerDetails() {
        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManagerDetails() {
        displayEmployeeDetails();
        cout << "Department: " << department << endl;
    }
};

// Multilevel Inheritance
class TeamLeader : public Manager {
public:
    int teamSize;

    void getTeamDetails() {
        cout << "Enter Team Size: ";
        cin >> teamSize;
    }

    void displayTeamDetails() {
        displayManagerDetails();
        cout << "Team Size: " << teamSize << endl;
    }
};

int main() {

    cout << "SINGLE INHERITANCE" << endl;

    Manager m;
    m.getEmployeeDetails();
    m.getManagerDetails();

    cout << "\nManager Details:" << endl;
    m.displayManagerDetails();

    cout << "\nMULTILEVEL INHERITANCE" << endl;

    TeamLeader t;
    t.getEmployeeDetails();
    t.getManagerDetails();
    t.getTeamDetails();

    cout<< "\nTeam Leader Details:" << endl;
    t.displayTeamDetails();
    return 0;
}
