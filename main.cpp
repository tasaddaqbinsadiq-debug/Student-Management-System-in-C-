#include <cctype>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    string name;
    int id;
    double gpa;
};

bool hasId(const vector<Student>& students, int id) {
    for (const Student& student : students) {
        if (student.id == id) {
            return true;
        }
    }
    return false;
}

int main() {
    vector<Student> students;
    string line;
    while (true) {
        cout << "1. Add  2. Display  3. Exit\nChoice: ";
        if (!getline(cin, line)) {
            break;
        }

        istringstream menu(line);
        int choice;
        string extra;
        if (!(menu >> choice) || menu >> extra || choice < 1 || choice > 3) {
            cout << "Choose 1, 2 or 3.\n";
            continue;
        }
        if (choice == 3) {
            break;
        }
        if (choice == 2) {
            if (students.empty()) {
                cout << "No students yet.\n";
            }
            for (const Student& student : students) {
                cout << student.id << " " << student.name << " " << student.gpa << '\n';
            }
            continue;
        }

        cout << "Enter name, ID and GPA (e.g. \"Ali Khan\" 101 3.5): ";
        if (!getline(cin, line)) {
            break;
        }
        istringstream record(line);
        Student student;
        if (!(record >> quoted(student.name)) || !isspace(record.peek())
                || !(record >> student.id) || !isspace(record.peek())
                || !(record >> student.gpa) || record >> extra
                || student.name.find_first_not_of(" \t") == string::npos || student.id <= 0
                || !isfinite(student.gpa) || student.gpa < 0) {
            cout << "Use a name, a positive integer ID and a non-negative GPA.\n";
        } else if (hasId(students, student.id)) {
            cout << "That ID already exists.\n";
        } else {
            students.push_back(student);
            cout << "Student added.\n";
        }
    }
}
