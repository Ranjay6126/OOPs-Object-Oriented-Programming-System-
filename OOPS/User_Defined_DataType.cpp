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
    cin >> s1.rollno;
    s1.age = 20;
    s1.grade = "A";
    s1.marks = 95.5;

    Student s2;
    s2.name = "Ravi Prajapati";
    s2.rollno = 5501;
    s2.age = 25;
    s2.grade = "A+";
    s2.marks = 9;

    cout << "Student Name: " << s1.name << endl;
    cout << "Student Age: " << s1.age << endl;
    cout << "Student Grade: " << s1.grade << endl;
    cout << "Student Marks: " << s1.marks << endl;
    cout << "Student Roll No: " << s1.rollno << endl;
    
    cout <<endl;

    cout << "Student Name: " << s2.name << endl;
    cout << "Student Age: " << s2.age << endl;
    cout << "Student Grade: " << s2.grade << endl;
    cout << "Student Marks: " << s2.marks << endl;
    cout << "Student Roll No: " << s2.rollno << endl;

    return 0;
};


