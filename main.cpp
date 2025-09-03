#include <iostream>
#include <vector>
#include "College.h"
#include "Teacher.h"
#include "Student.h"

int main() {
    Teacher lizzy(1, "Lizzy", 500);
    Teacher mellisa(2, "Mellisa", 700);
    Teacher vanderhorn(3, "Vanderhorn", 600);

    std::vector<Teacher> teacherList;
    teacherList.push_back(lizzy);
    teacherList.push_back(mellisa);
    teacherList.push_back(vanderhorn);

    Student tamasha(1, "Tamasha", 4);
    Student rakshith(2, "Rakshith", 12);
    Student rabbi(3, "Rabbi", 5);

    std::vector<Student> studentList;
    studentList.push_back(tamasha);
    studentList.push_back(rakshith);
    studentList.push_back(rabbi);

    College ghs(teacherList, studentList);

    Teacher meghan(6, "Megan", 900);
    ghs.addTeacher(meghan);

    tamasha.payFees(5000);
    rakshith.payFees(6000);
    std::cout << "GHS has earned " << ghs.getTotalMoneyEarned() << std::endl;

    std::cout << "------MAKING COLLEGE PAY SALARY------" << std::endl;
    lizzy.receiveSalary(lizzy.getSalary());
    std::cout << "GHS has spent for salary to " << lizzy.getName()
              << " and now has " << ghs.getTotalMoneyEarned() << std::endl;

    vanderhorn.receiveSalary(vanderhorn.getSalary());
    std::cout << "GHS has spent for salary to " << vanderhorn.getName()
              << " and now has " << ghs.getTotalMoneyEarned() << std::endl;

    std::cout << rakshith.toString() << std::endl;

    mellisa.receiveSalary(mellisa.getSalary());

    std::cout << mellisa.toString() << std::endl;

    return 0;
}

