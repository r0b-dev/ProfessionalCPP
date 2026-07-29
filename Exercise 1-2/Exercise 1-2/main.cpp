import std;
import employee; // Import our employee module
using namespace std;
int main()
{
    // Create and populate an employee.
    HR::Employee anEmployee;
    anEmployee.firstInitial = 'J';
    anEmployee.lastInitial = 'D' ;
    anEmployee.employeeNumber = 42 ;
    anEmployee.salary = 8000 ;
	anEmployee.title = HR::jobTitle::SeniorEngineer;

    // Output the values of an employee.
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
}
