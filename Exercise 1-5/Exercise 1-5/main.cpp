import std;
import employee; // Import our employee module
using namespace std;
int main()
{
    vector<HR::Employee> employees;

    // Create and populate employees.
    HR::Employee anEmployee;

    anEmployee.firstInitial = "James";
    anEmployee.lastInitial = "Dice";
    anEmployee.employeeNumber = 42;
    anEmployee.salary = 8000;
    anEmployee.title = HR::jobTitle::SeniorEngineer;
    employees.push_back(anEmployee);

    anEmployee.firstInitial = "Rob";
    anEmployee.lastInitial = "Martin";
    anEmployee.employeeNumber = 43;
    anEmployee.salary = 12000;
    anEmployee.title = HR::jobTitle::Manager;
    employees.push_back(anEmployee);

    anEmployee.firstInitial = "Oliver";
    anEmployee.lastInitial = "Hatton";
    anEmployee.employeeNumber = 44;
    anEmployee.salary = 6000;
    anEmployee.title = HR::jobTitle::Engineer;
    employees.push_back(anEmployee);

    // Output the values of employees.
    for (const auto& anEmployee : employees) {
        println("Employee: {} {}", anEmployee.firstInitial,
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
