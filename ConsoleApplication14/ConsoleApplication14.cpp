#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Student {
public:
    string name;
    int age;
    int grade;

    Student(string n, int a, int g) : name(n), age(a), grade(g) {}
};

int main() {
    vector<Student> students = {
        {"Bob", 17, 85},
        {"Anna", 18, 92},
        {"John", 16, 75},
        {"Kate", 19, 95},
        {"Mike", 15, 90},
        {"Sara", 17, 88},
        {"Tom", 20, 55}
    };

    cout << "All students: " << endl;
    for (auto& s : students) {
        cout << s.name << " " << s.age << " " << s.grade << endl;
    }


    auto it = find_if(students.begin(), students.end(), [](const Student& s) { return s.grade > 90;});
    cout << "First grade > 90: " << it->name << endl;


    auto bob = find_if(students.begin(), students.end(), [](const Student& s) { return s.name == "Bob";});
    cout << "Found Bob: " << bob->name << " " << bob->age << " " << bob->grade << endl;


    int countAge = count_if(students.begin(), students.end(), [](const Student& s) { return s.age > 16;});
    cout << "Students > 16: " << countAge << endl;

   
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {return a.grade < b.grade;});

    cout << "Sorted by grade: ";
    for (const auto& s : students) {
        cout << s.name << " " << s.grade << endl;
    }


    bool Lower60 = any_of(students.begin(), students.end(), [](const Student& s) { return s.grade < 60; });
    cout << "Any student with grade < 60: " << (Lower60 == true ? "Yes" : "No") << endl;


    bool noYoung = none_of(students.begin(), students.end(), [](const Student& s) { return s.age < 16; });

    cout << "No students younger than 16: " << (noYoung ? "Yes" : "No") << endl;


}