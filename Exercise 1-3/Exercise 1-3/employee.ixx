export module employee;

namespace HR {
    export enum class jobTitle { Manager, SeniorEngineer, Engineer };

    export struct Employee {
        char firstInitial;
        char lastInitial;
        int employeeNumber;
        int salary;
        jobTitle title;
    };
}
