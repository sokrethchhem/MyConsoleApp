
// main.cpp
#include "Student.h"
#include "Course.h"

int main() {
    Student student("Alice");
    Course math("Mathematics");
    Course physics("Physics");

    student.registerCourse(math);
    student.registerCourse(physics);

    student.printCourses();
    return 0;
}
