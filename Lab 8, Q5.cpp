#include <iostream>
using namespace std;

class Student;

float calculateAverageGrade(Student s);

class Student {
private:
    string name;
    int grade1, grade2, grade3;

public:
    Student(string n, int g1, int g2, int g3) {
        name = n;
        grade1 = g1;
        grade2 = g2;
        grade3 = g3;
    }

    void displayGrades() {
        cout << "Student: " << name << endl;
        cout << "Grades: " << grade1 << ", " << grade2 << ", " << grade3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student s);
};

class Teacher {
public:
    void giveBonus(Student &s, int bonus) {
        s.grade1 += bonus;
        s.grade2 += bonus;
        s.grade3 += bonus;
    }

    void improveLowest(Student &s, int newGrade) {
        if (s.grade1 <= s.grade2 && s.grade1 <= s.grade3)
            s.grade1 = newGrade;
        else if (s.grade2 <= s.grade1 && s.grade2 <= s.grade3)
            s.grade2 = newGrade;
        else
            s.grade3 = newGrade;
    }
};

float calculateAverageGrade(Student s) {
    return (s.grade1 + s.grade2 + s.grade3) / 3.0;
}

int main() {
    Student s1("Sumaima", 50, 65, 55);
    Teacher t1;

    cout << "Before update:\n";
    s1.displayGrades();
    cout << "Average: " << calculateAverageGrade(s1) << endl;

    t1.giveBonus(s1, 5); //zyada milne chahye thy :(

    t1.improveLowest(s1, 80);

    cout << "\nAfter update:\n";
    s1.displayGrades();
    cout << "New Average: "<< calculateAverageGrade(s1) << endl;

    return 0;
}
