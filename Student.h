#pragma once
#include <string>
#include <vector>
#include "Course.h"
using namespace std;

class Student {
public:
    Student(const string& name);
    void registerCourse(const Course& course);
    void printCourses() const;
private:
    string name;
    vector<Course> courses;
};
