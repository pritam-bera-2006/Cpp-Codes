
#include <iostream>
#include <cstring>
using namespace std;


class Student {
protected:
    char name[30];
    int roll_no;
public:
    void getStudentData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> roll_no;
    }
};


class Sports : public Student {
protected:
    int s_grade;
public:
    void getSportsData() {
        cout << "Enter sports grade: ";
        cin >> s_grade;
    }
};


class Exam : public Student {
protected:
    int e_grade;
public:
    void getExamData() {
        cout << "Enter exam grade: ";
        cin >> e_grade;
    }
};


class Result : public Sports, public Exam {
    char final_result[50];
public:
    void calculateResult() {
        int avg = (s_grade + e_grade) / 2;
        if (avg >= 75)
            strcpy(final_result, "Excellent");
        else if (avg >= 50)
            strcpy(final_result, "Good");
        else
            strcpy(final_result, "Needs Improvement");
    }

    void display() {
        cout << "\n--- Final Result ---\n";
        
        cout << "Name: " << Sports::name << endl;
        cout << "Roll No: " << Sports::roll_no << endl;
        cout << "Sports Grade: " << s_grade << endl;
        cout << "Exam Grade: " << e_grade << endl;
        cout << "Final Result: " << final_result << endl;
    }
};


int main() {
    Result r;
    r.Sports::getStudentData();  
    r.getSportsData();
    r.getExamData();
    r.calculateResult();
    r.display();
    return 0;
}