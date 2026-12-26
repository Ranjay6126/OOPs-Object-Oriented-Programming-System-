#include <iostream>
#include <string>
using namespace std;

class Student { // student is new data type
public:
    string name;
    int rollno;
    int age;
    string grade;
    float marks;
};

int main() {

    Student s1;

    s1.name = "Ranjay Prajapati";
    s1.rollno = 101;
    s1.age = 20;
    s1.grade = "A";
    s1.marks = 95.5;

    cout << "Student Name: " << s1.name << endl;
    cout << "Student Age: " << s1.age << endl;
    cout << "Student Grade: " << s1.grade << endl;
    cout << "Student Marks: " << s1.marks << endl;
    cout << "Student Roll No: " << s1.rollno << endl;

    return 0;
};

