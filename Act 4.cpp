//Activity #4
//Dumantay, Mark Joshua R.
//BSIT-2I

#include <iostream>
using namespace std;

int main() {
    int numStudents;
    float grade, sum = 0;
    
    do {
        cout << "Enter the number of students: ";
        cin >> numStudents;
        if (numStudents <= 0)
            cout << "Please enter a positive number.\n";
    } while (numStudents <= 0);

    for (int i = 1; i <= numStudents; i++) {
        cout << "Enter grade for student " << i << ": ";
        cin >> grade;
        
        while (grade < 0 || grade > 100) {
            cout << "Invalid grade. Please enter a value between 0 and 100: ";
            cin >> grade;
        }

        sum += grade;
    }

    float average = sum / numStudents;
    char letterGrade;
    
    bool gradeAssigned = false;
    while (!gradeAssigned) {
        if (average >= 90) {
            letterGrade = 'A';
            gradeAssigned = true;
        } else if (average >= 80) {
            letterGrade = 'B';
            gradeAssigned = true;
        } else if (average >= 70) {
            letterGrade = 'C';
            gradeAssigned = true;
        } else if (average >= 60) {
            letterGrade = 'D';
            gradeAssigned = true;
        } else {
            letterGrade = 'F';
            gradeAssigned = true;
        }
    }

    cout << "\nAverage Grade: " << average << endl;
    cout << "Letter Grade: " << letterGrade << endl;

    return 0;
}
