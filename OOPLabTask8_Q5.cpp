#include<iostream>
using namespace std;

class Student {
private:
    string name;
    float grade1, grade2, grade3;
public:
    Student(string n, float g1, float g2, float g3) {
        name = n;
        grade1 = g1;
        grade2 = g2;
        grade3 = g3;
    }

    void displayGrades() {
        cout << "Student: " << name << endl;
        cout << "Grade 1: " << grade1 << endl;
        cout << "Grade 2: " << grade2 << endl;
        cout << "Grade 3: " << grade3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student s);
};

float calculateAverageGrade(Student s) {
    return (s.grade1 + s.grade2 + s.grade3) / 3;
}

class Teacher {
public:
    void updateGrade(Student &s, int gradeNumber, float newGrade) {
        if (gradeNumber == 1) s.grade1 = newGrade;
        else if (gradeNumber == 2) s.grade2 = newGrade;
        else if (gradeNumber == 3) s.grade3 = newGrade;
        cout << "Grade updated by teacher." << endl;
    }
};

int main() {
    Student s("Ali", 70, 65, 80);
    Teacher t;

    cout << "--- Before Update ---" << endl;
    s.displayGrades();
    cout << "Average: " << calculateAverageGrade(s) << endl;

    t.updateGrade(s, 2, 85);

    cout << "--- After Update ---" << endl;
    s.displayGrades();
    cout << "Average: " << calculateAverageGrade(s) << endl;

    return 0;
}
