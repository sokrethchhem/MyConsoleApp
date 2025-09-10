#include "Course.h"

Course::Course(const string& name) : name(name) {}

string Course::getName() const {
    return name;
}
