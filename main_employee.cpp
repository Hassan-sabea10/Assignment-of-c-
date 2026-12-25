// Task 01 - Employee class
#include "Employee.h"

int main()
{
    Employee e1(1, "Ahmed", "Developer", 100, 52);
    Employee e2(2, "Sara", "Tester", 80, 36);

    cout << e1.getName() << " weekly salary: " << e1.calculateWeeklySalary() << endl;
    cout << e1.getName() << " overtime: " << e1.calculateOverTime() << endl;
    cout << e1.getName() << " monthly salary: " << e1.calculateMonthlySalary() << endl;

    cout << e2.getName() << " weekly salary: " << e2.calculateWeeklySalary() << endl;
    cout << e2.getName() << " overtime: " << e2.calculateOverTime() << endl;
    cout << e2.getName() << " monthly salary: " << e2.calculateMonthlySalary() << endl;

    return 0;
}
