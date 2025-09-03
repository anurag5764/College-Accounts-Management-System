#ifndef COLLEGE_H
#define COLLEGE_H

#include <vector>

// Forward declarations
class Teacher;
class Student;

class College {
private:
    std::vector<Teacher> teachers;
    std::vector<Student> students;
    static int totalMoneyEarned;
    static int totalMoneySpent;

public:
    College(const std::vector<Teacher>& teachers, const std::vector<Student>& students);
    
    std::vector<Teacher> getTeachers() const;
    void addTeacher(const Teacher& teacher);
    std::vector<Student> getStudents() const;
    void addStudent(const Student& student);
    
    int getTotalMoneyEarned() const;
    static void updateTotalMoneyEarned(int moneyEarned);
    int getTotalMoneySpent() const;
    static void updateTotalMoneySpent(int moneySpent);
};

#endif

