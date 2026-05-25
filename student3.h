#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id = 202511578;
    string name = "Uwimana Jean de Dieu";
    int age = 23;
    string course = "C++ Programming";
};

// Function declarations
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif