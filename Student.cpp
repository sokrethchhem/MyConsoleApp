#include "Student.h"
#include <iostream>
using namespace std;

Student::Student(const string& name) : name(name) {}

void Student::registerCourse(const Course& course) {
    courses.push_back(course);
}

void Student::printCourses() const {
    cout << name << " is registered for:" << endl;
    for (const auto& course : courses) {
        cout << "  - " << course.getName() << endl;
    }
}
