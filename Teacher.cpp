#include <string>
#include "College.h"

class Teacher {
private:
    int id;
    std::string name;
    int salary;
    int salaryEarned;

public:
    Teacher(int id, const std::string& name, int salary);
    
    int getId() const;
    std::string getName() const;
    int getSalary() const;
    void setSalary(int salary);
    void receiveSalary(int salary);
    
    std::string toString() const;
};

Teacher::Teacher(int id, const std::string& name, int salary) 
    : id(id), name(name), salary(salary), salaryEarned(0) {
}

int Teacher::getId() const {
    return id;
}

std::string Teacher::getName() const {
    return name;
}

int Teacher::getSalary() const {
    return salary;
}

void Teacher::setSalary(int salary) {
    this->salary = salary;
}

void Teacher::receiveSalary(int salary) {
    salaryEarned += salary;
    College::updateTotalMoneySpent(salary);
}

std::string Teacher::toString() const {
    return "Name of the Teacher : " + name + 
           "Total salary earned so far : " + std::to_string(salaryEarned);
}

