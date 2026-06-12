#include <bits/stdc++.h>
using namespace std;
int main() {
    int numCourses;
    double totalCredits = 0;
    double totalGradePoints = 0;

    cout << "===== GPA & CGPA Calculator =====" << endl;
    cout << "Enter the number of courses: ";
    cin >> numCourses;

    vector<string> courseNames(numCourses);
    vector<double> grades(numCourses);
    vector<double> credits(numCourses);

    for (int i = 0; i < numCourses; i++) {
        cout << "\nEnter details for Course " << i + 1 << endl;

        cout << "Course Name: ";
        cin >> courseNames[i];

        cout << "Grade Point (out of 10): ";
        cin >> grades[i];

        cout << "Credit Hours: ";
        cin >> credits[i];

        totalCredits += credits[i];
        totalGradePoints += grades[i] * credits[i];
    }

    double cgpa = totalGradePoints / totalCredits;

    cout << "\n===== Course Details =====" << endl;
    cout << left << setw(15) << "Course"
         << setw(15) << "Grade"
         << setw(15) << "Credits" << endl;

    for (int i = 0; i < numCourses; i++) {
        cout << left << setw(15) << courseNames[i]
             << setw(15) << grades[i]
             << setw(15) << credits[i] << endl;
    }

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;

    cout << fixed << setprecision(2);
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}
