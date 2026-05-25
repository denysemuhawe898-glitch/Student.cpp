#include "student.h"

Student students[100];
int totalStudents = 0;

// Add Student
void addStudent() {

    if (totalStudents >= 100) {
        cout << "Student list is full!\n";
        return;
    }

    cout << "\nEnter Student ID: ";
    cin >> students[totalStudents].id;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, students[totalStudents].name);

    cout << "Enter Age: ";
    cin >> students[totalStudents].age;

    cin.ignore();

    cout << "Enter Course: ";
    getline(cin, students[totalStudents].course);

    totalStudents++;

    cout << "Student added successfully!\n";
}

// Display Students
void displayStudents() {

    if (totalStudents == 0) {
        cout << "\nNo students found!\n";
        return;
    }

    cout << "\n===== STUDENT LIST =====\n";

    for (int i = 0; i < totalStudents; i++) {

        cout << "\nStudent " << i + 1 << endl;
        cout << "ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Course: " << students[i].course << endl;
    }
}

// Search Student
void searchStudent() {

    int id;
    bool found = false;

    cout << "\nEnter Student ID to search: ";
    cin >> id;

    for (int i = 0; i < totalStudents; i++) {

        if (students[i].id == id) {

            cout << "\nStudent Found!\n";
            cout << "ID: " << students[i].id << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Age: " << students[i].age << endl;
            cout << "Course: " << students[i].course << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found!\n";
    }
}

// Update Student
void updateStudent() {

    int id;
    bool found = false;

    cout << "\nEnter Student ID to update: ";
    cin >> id;

    for (int i = 0; i < totalStudents; i++) {

        if (students[i].id == id) {

            cin.ignore();

            cout << "Enter New Name: ";
            getline(cin, students[i].name);

            cout << "Enter New Age: ";
            cin >> students[i].age;

            cin.ignore();

            cout << "Enter New Course: ";
            getline(cin, students[i].course);

            cout << "Student updated successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found!\n";
    }
}

// Delete Student
void deleteStudent() {

    int id;
    bool found = false;

    cout << "\nEnter Student ID to delete: ";
    cin >> id;

    for (int i = 0; i < totalStudents; i++) {

        if (students[i].id == id) {

            for (int j = i; j < totalStudents - 1; j++) {
                students[j] = students[j + 1];
            }

            totalStudents--;

            cout << "Student deleted successfully!\n";

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found!\n";
    }
}