#include <string>
#include "College.h"

class Student {
private:
    int id;
    std::string name;
    int grade;
    int feesPaid;
    int feesTotal;

public:
    Student(int id, const std::string& name, int grade);
    
    void setGrade(int grade);
    void payFees(int fees);
    
    int getId() const;
    std::string getName() const;
    int getGrade() const;
    int getFeesPaid() const;
    int getFeesTotal() const;
    int getRemainingFees() const;
    
    std::string toString() const;
};

Student::Student(int id, const std::string& name, int grade) 
    : id(id), name(name), grade(grade), feesPaid(0), feesTotal(70000) {
}

void Student::setGrade(int grade) {
    this->grade = grade;
}

void Student::payFees(int fees) {
    feesPaid += fees;
    College::updateTotalMoneyEarned(feesPaid);
}

int Student::getId() const {
    return id;
}

std::string Student::getName() const {
    return name;
}

int Student::getGrade() const {
    return grade;
}

int Student::getFeesPaid() const {
    return feesPaid;
}

int Student::getFeesTotal() const {
    return feesTotal;
}

int Student::getRemainingFees() const {
    return feesTotal - feesPaid;
}

std::string Student::toString() const {
    return "Student's name : " + name + 
           "Total fees paid so far : " + std::to_string(feesPaid);
}

