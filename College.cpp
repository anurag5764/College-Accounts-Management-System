#include <vector>
#include <string>
#include "Teacher.h"
#include "Student.h"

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

// Initialize static members
int College::totalMoneyEarned = 0;
int College::totalMoneySpent = 0;

College::College(const std::vector<Teacher>& teachers, const std::vector<Student>& students) 
    : teachers(teachers), students(students) {
    totalMoneyEarned = 0;
    totalMoneySpent = 0;
}

std::vector<Teacher> College::getTeachers() const {
    return teachers;
}

void College::addTeacher(const Teacher& teacher) {
    teachers.push_back(teacher);
}

std::vector<Student> College::getStudents() const {
    return students;
}

void College::addStudent(const Student& student) {
    students.push_back(student);
}

int College::getTotalMoneyEarned() const {
    return totalMoneyEarned;
}

void College::updateTotalMoneyEarned(int moneyEarned) {
    totalMoneyEarned += moneyEarned;
}

int College::getTotalMoneySpent() const {
    return totalMoneySpent;
}

void College::updateTotalMoneySpent(int moneySpent) {
    totalMoneyEarned -= moneySpent;
}

