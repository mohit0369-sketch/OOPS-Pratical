#include <iostream>
using namespace std;
class Person
{
public:
    string name;
    void getPerson()
    {
        cout << "Enter Name: ";
        cin >> name;
    }
};
class Employee : public Person
{
public:
    int id;
    void getEmployee()
    {
        getPerson();
        cout << "Enter Employee ID: ";
        cin >> id;
    }
};
class Manager : public Employee
{
public:
    string department;
    void getManager()
    {
        getEmployee();
        cout << "Enter Department: ";
        cin >> department;
    }
    void display()
    {
        cout << "\nEmployee Details\n";
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Department: " << department << endl;
    }
};
int main()
{
    Manager m;
    m.getManager();
    m.display();
    return 0;
}
