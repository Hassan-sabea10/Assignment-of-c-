#include "Employee.h"

Employee::Employee() : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = 0;
    name = " ";
    designation = " ";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}

Employee::Employee(int id, string n, string desig, int rate, int hours) : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = id;
    name = n;
    designation = desig;
    hourlyPayRate = rate;
    numberOfHoursWorked = hours;
}

Employee::~Employee()
{
}

void Employee::setEmployeeId(int id)
{
    EmployeeId = id;
}

void Employee::setName(string n)
{
    name = n;
}

void Employee::setDesignation(string desig)
{
    designation = desig;
}

void Employee::setHourlyPayRate(int rate)
{
    hourlyPayRate = rate;
}

void Employee::setNumberOfHoursWorked(int hours)
{
    numberOfHoursWorked = hours;
}

int Employee::getEmployeeId() const
{
    return EmployeeId;
}

string Employee::getName() const
{
    return name;
}

string Employee::getDesignation() const
{
    return designation;
}

int Employee::getHourlyPayRate() const
{
    return hourlyPayRate;
}

int Employee::getNumberOfHoursWorked() const
{
    return numberOfHoursWorked;
}

int Employee::calculateOverTime() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return (numberOfHoursWorked - WEEKLY_WORKING_HOURS) * hourlyPayRate * 1.5;
    else
        return 0;
}

int Employee::calculateWeeklySalary() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return WEEKLY_WORKING_HOURS * hourlyPayRate + calculateOverTime();
    else
        return numberOfHoursWorked * hourlyPayRate;
}

int Employee::calculateMonthlySalary() const
{
    return calculateWeeklySalary() * 4;
}
