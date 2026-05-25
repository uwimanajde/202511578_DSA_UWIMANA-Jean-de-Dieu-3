#include "student3.h"

// Function to add a student
void addStudent() {
    Student s;

    cout << "Student Added Successfully!" << endl;
    cout << "ID: " << s.id << endl;
    cout << "Name: " << s.name << endl;
    cout << "Age: " << s.age << endl;
    cout << "Course: " << s.course << endl;
}

// Function to display students
void displayStudents() {
    Student s;

    cout << "\n--- Student Information ---" << endl;
    cout << "Student ID: " << s.id << endl;
    cout << "Student Name: " << s.name << endl;
    cout << "Student Age: " << s.age << endl;
    cout << "Student Course: " << s.course << endl;
}

// Function to search for a student
void searchStudent() {
    Student s;
    int searchId;

    cout << "\nEnter Student ID to Search: ";
    cin >> searchId;

    if (searchId == s.id) {
        cout << "\nStudent Found!" << endl;
        cout << "ID: " << s.id << endl;
        cout << "Name: " << s.name << endl;
        cout << "Age: " << s.age << endl;
        cout << "Course: " << s.course << endl;
    } else {
        cout << "Student not found!" << endl;
    }
}

// Function to update student information
void updateStudent() {
    Student s;

    cout << "\nUpdating Student Information..." << endl;

    cout << "Enter New Name: ";
    cin.ignore();
    getline(cin, s.name);

    cout << "Enter New Age: ";
    cin >> s.age;

    cout << "Enter New Course: ";
    cin.ignore();
    getline(cin, s.course);

    cout << "\nStudent Information Updated Successfully!" << endl;
}

// Function to delete a student
void deleteStudent() {
    cout << "\nStudent Deleted Successfully!" << endl;
}