#include <iostream>
using namespace std;

class EmployeeSalary
{
private:
    double salary;
public:
    void setSalary(int value)
    {
        salary = value;
    }
    double getSalary()
    {
        return salary;
    }
    EmployeeSalary operator+(EmployeeSalary second_employee)
    {
        EmployeeSalary salary_result;
        salary_result.salary = salary + second_employee.salary;
        return salary_result;
    }
    bool operator>(EmployeeSalary second_employee)
    {
        if (salary > second_employee.salary)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int main()
{
    EmployeeSalary employee1;
    EmployeeSalary employee2;
    EmployeeSalary total_salary;

    double salary1;
    double salary2;

    cout << "Enter employee 1 salary: ";
    cin >> salary1;

    cout << "Enter employee 2 salary: ";
    cin >> salary2;

    employee1.setSalary(salary1);
    employee2.setSalary(salary2);

    total_salary = employee1 + employee2;

    cout << "Total salary: " << total_salary.getSalary() << endl;

    if (employee1 > employee2)
    {
        cout << "First employee has higher salary." << endl;
    }
    else
    {
        cout << "Second employee has a higher salary." << endl;
    }

    return 0;
}