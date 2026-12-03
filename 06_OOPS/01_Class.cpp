#include <iostream>
#include <string.h>
using namespace std;

class Teacher {
    // Properties/attributes
private:
    double salary;

public:
    string name;
    string dept;
    string subject;

    // non-parameterized constructor
    Teacher () {
        cout << "HI, I am Constructor\n";
    }

    // parameterized constructor
    Teacher (string name, string dept, string subject, double salary) {
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = salary;
    }

    // copy constructor
    Teacher(Teacher &orgObj) { // pass by reference
        cout << "I am cpoy constructor" << endl;
        this->name = orgObj.name;
        this->dept = orgObj.dept;
        this->subject = orgObj.subject;
        this->salary = orgObj.salary;
    }

    // destructor
    ~Teacher() {
        cout << "Hi, I delete everything\n";
    }

    
    //methods
    void changeDept(string newDept) {
        dept = newDept;
    }

    // Setter
    void setSalary(double s) {
        salary = s;
    }

    //getter
    double getSalary() {
        return salary;
    }

    void getInfo() {
        cout << "NAME: " << name << endl;
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Teacher t1;
    t1.name = "Alex";
    t1.dept = "CSE";
    t1.subject = "C++";
    t1.setSalary(450000);

    cout << t1.name << endl;  // Alex
    cout << t1.getSalary() << endl; // 450000

    Teacher t2("Bob", "CSE", "Python", 260000);
    t2.getInfo(); // NAME: Bob, Subject: Python

    Teacher t3(t1); // default copy constructor -invoke
    t3.getInfo();

    return 0;
}

/*
this->prop = *(this).prop
1. Encapsulation -> data hiding
2. Destructor
3. Inheritance
4. Polymorphism
5. Abstraction
*/