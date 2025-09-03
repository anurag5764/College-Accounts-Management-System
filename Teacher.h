#ifndef TEACHER_H
#define TEACHER_H

#include <string>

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

#endif

