export module employee;

import std;

namespace HR {
    export enum class jobTitle { Manager, SeniorEngineer, Engineer };

    export struct Employee {
        std::string firstInitial;
        std::string lastInitial;
        int employeeNumber;
        int salary;
        jobTitle title;
    };
}
