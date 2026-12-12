#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int courses;
    float grade, creditHours;
    float totalCredits = 0;
    float totalGradePoints = 0;

    cout << "===== CGPA CALCULATOR =====" << endl;

    cout << "Enter number of courses: ";
    cin >> courses;

    for (int i = 1; i <= courses; i++) {

        cout << "\nEnter grade for course " << i << ": ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> creditHours;

        totalCredits += creditHours;
        totalGradePoints += grade * creditHours;

        cout << "Course " << i << " Grade: " << grade << endl;
    }

    if (totalCredits > 0) {
        float cgpa = totalGradePoints / totalCredits;

        cout << "\n===== FINAL RESULT =====" << endl;
        cout << fixed << setprecision(2);
        cout << "Total Credit Hours: " << totalCredits << endl;
        cout << "Total Grade Points: " << totalGradePoints << endl;
        cout << "Your CGPA is: " << cgpa << endl;
    }
    else {
        cout << "Invalid credit hours!" << endl;
    }

    return 0;
}

