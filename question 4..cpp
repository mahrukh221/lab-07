#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name, id, address, phone, email;

public:
    Person(string n, string i, string a, string p, string e) {
        name = n;
        id = i;
        address = a;
        phone = p;
        email = e;
    }

    virtual void displayInfo() {
        cout <<"Name:"<< name << endl;
        cout <<"ID:"<< id << endl;
        cout <<"Address:"<< address << endl;
        cout <<"Phone:"<< phone << endl;
        cout <<"Email:"<< email << endl;
    }

    void updateInfo(string a, string p, string e) {
        address = a;
        phone = p;
        email = e;
    }
};

class Student : public Person {
    int coursesEnrolled;
    float GPA;
    int enrollmentYear;

public:
    Student(string n, string i, string a, string p, string e, int c, float g, int y)
        : Person(n, i, a, p, e) {
        coursesEnrolled = c;
        GPA = g;
        enrollmentYear = y;
    }

    void displayInfo() {
        cout << "\nStudent Information\n";
        Person::displayInfo();
        cout << "Courses Enrolled: " << coursesEnrolled << endl;
        cout << "GPA: " << GPA << endl;
        cout << "Enrollment Year: " << enrollmentYear << endl;
    }
};

class Professor : public Person {
    string department;
    int coursesTaught;
    double salary;

public:
    Professor(string n, string i, string a, string p, string e, string d, int c, double s)
        : Person(n, i, a, p, e) {
        department = d;
        coursesTaught = c;
        salary = s;
    }

    void displayInfo() {
        cout << "\nProfessor Information\n";
        Person::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Courses Taught: " << coursesTaught << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Staff : public Person {
    string department, position;
    double salary;

public:
    Staff(string n, string i, string a, string p, string e, string d, string pos, double s)
        : Person(n, i, a, p, e) {
        department = d;
        position = pos;
        salary = s;
    }

    void displayInfo() {
        cout << "Staff Information\n";
        Person::displayInfo();
        cout << "Department: " << department << endl;
        cout << "Position: " << position << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Course {
    string courseId, courseName, instructor, schedule;
    int credits;

public:
    Course(string id, string name, int c, string inst, string sch) {
        courseId = id;
        courseName = name;
        credits = c;
        instructor = inst;
        schedule = sch;
    }

    void registerStudent(Student s) {
        cout << "Student registered in course:"<< courseName << endl;
    }

    void calculateGrades() {
        cout <<"Grades calculated for course:"<< courseName << endl;
    }
};

int main() {

    Student s("emma", "S01", "Lahore", "03001234567", "emma@gmail.com",4, 3.5, 2023);
    Professor p("Dr mahrukh", "P01", "Karachi", "03111234567", "mahrukh@gmail.com", "Computer Science", 3, 90000);
    Staff st("Sara", "ST01", "Islamabad", "03221234567", "sara@gmail.com", "Administration", "Manager", 50000);

    Course c("CS101", "Object Oriented Programming",5, "Dr mahrukh", "Mon-Wed");

    s.displayInfo();
    p.displayInfo();
    st.displayInfo();

    c.registerStudent(s);
    c.calculateGrades();

    return 0;
}
