#include <iostream>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void getPerson()
    {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person
{
protected:
    int empId;

public:
    void getEmployee()
    {
        getPerson();
        cout << "Enter Employee ID: ";
        cin >> empId;
    }

    void displayEmployee()
    {
        displayPerson();
        cout << "Employee ID: " << empId << endl;
    }
};


class Manager : public Employee
{
private:
    string department;

public:
    void getManager()
    {
        getEmployee();
        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManager()
    {
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};

int main()
{
    Manager m;

    cout << "Enter Manager Details:\n";
    m.getManager();

    cout << "\nManager Information:\n";
    m.displayManager();

    return 0;
}
