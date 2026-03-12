/*create a structure Employee:
name
id
salary
Tasks:
Create a function increaseSalary(Employee &e)
Pass the structure by reference.
Increase the salary by 10%.
Display the updated salary.*/
#include <iostream>
using namespace std;
struct employee
{
    string name;
    int id;
    double salary;
};
employee *fun()
{
    employee *p;
    p = new employee;
    p->id = 3133;
    p->name = "Muhammad Ahmed";
    p->salary = 15980.0;
    return p;
}
void increasesalary(employee *e)
{
    e->salary = e->salary * 0.10 + e->salary;
}
int main()
{
    employee *e1 = fun();
    cout << "Id :" << e1->id << endl
         << "Name :" << e1->name << endl
         << "Salary :" << e1->salary << endl;
    increasesalary(e1);
    cout << "Salary :" << e1->salary << endl;
    return 0;
}