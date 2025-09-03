#ifndef STUDENT_H
#define STUDENT_H

#include <string>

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

#endif

