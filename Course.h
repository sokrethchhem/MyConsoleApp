#pragma once
#include <string>
using namespace std;

class Course {
public:
    Course(const string& name);
    string getName() const;
private:
    string name;
};
