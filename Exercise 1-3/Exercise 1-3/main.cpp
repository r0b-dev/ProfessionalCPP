import std;
import employee; // Import our employee module
using namespace std;
int main()
{
    array<HR::Employee, 3> employees;

    // Create and populate employees.
    HR::Employee anEmployee;

    anEmployee.firstInitial = 'J';
    anEmployee.lastInitial = 'D';
    anEmployee.employeeNumber = 42;
    anEmployee.salary = 8000;
    anEmployee.title = HR::jobTitle::SeniorEngineer;
    employees[0] = anEmployee;

    anEmployee.firstInitial = 'R';
    anEmployee.lastInitial = 'M';
    anEmployee.employeeNumber = 43;
    anEmployee.salary = 12000;
    anEmployee.title = HR::jobTitle::Manager;
    employees[1] = anEmployee;

    anEmployee.firstInitial = 'O';
    anEmployee.lastInitial = 'H';
    anEmployee.employeeNumber = 44;
    anEmployee.salary = 6000;
    anEmployee.title = HR::jobTitle::Engineer;
    employees[2] = anEmployee;

    // Output the values of employees.
    for (const auto& anEmployee : employees) {
        println("Employee: {}{}", anEmployee.firstInitial,
            anEmployee.lastInitial);
        println("Number: {}", anEmployee.employeeNumber);
        println("Salary: ${}", anEmployee.salary);

        switch (anEmployee.title) {
        case HR::jobTitle::Manager:
            println("Title: Manager");
            break;
        case HR::jobTitle::SeniorEngineer:
            println("Title: Senior Engineer");
            break;
        case HR::jobTitle::Engineer:
            println("Title: Engineer");
            break;
        }

        println();
    }
}