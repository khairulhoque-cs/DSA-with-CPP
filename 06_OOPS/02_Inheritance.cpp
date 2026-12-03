#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    // Person(string name, int age) {
    //     this->name = name;
    //     this->age = age;
    // }

    Person() {
        cout << "Parent constructor..\n";
    }
};

class Student : public Person {
    // name, age , rollno
public:
    int rollno;

    Student() {
        cout << "Child Constructor..\n";
    }

    void getInfo() {
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "rollno: " << rollno << endl;
    }

};

int main() {
    Student s1;
    s1.name = "Alex";
    s1.age = 60;
    s1.rollno = 4502;

    s1.getInfo();

    return 0;
}