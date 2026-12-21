#include <iostream>
using namespace std;
int main() {
    float percentage;
    cout << "Enter student's percentage: ";
    cin >> percentage;
    if (percentage < 0 || percentage > 100) {
        cout << "Invalid percentage" << endl;
    }
    else if (percentage >= 85) {
        cout << "Scholarship Awarded" << endl;
    }
    else {
        cout << "Scholarship Not Awarded" << endl;
}
    return 0;
}

// Mission 2: Academic Grade Calculator

#include <iostream>
using namespace std;
int main() {
    int marks;
    cout << "Enter marks out of 100: ";
    cin >> marks;
    if (marks < 0 || marks > 100) {
        cout << "Invalid marks" << endl;
    }
    else if (marks >= 80) {
        cout << "Grade: A" << endl;
    }
    else if (marks >= 70) {
        cout << "Grade: B" << endl;
    }
    else if (marks >= 60) {
        cout << "Grade: C" << endl;
    }
    else if (marks >= 50) {
        cout << "Grade: D" << endl;
    }
    else {
        cout << "Grade: F" << endl;
    }
    return 0;
}

// Mission 3: University Aadmission Desk

#include <iostream>
using namespace std;
int main() {
    float percentage, testMarks;
    cout << "Enter intermediate percentage: ";
    cin >> percentage;
    cout << "Enter entry-test marks out of 100: ";
    cin >> testMarks;
    if (percentage < 0 || percentage > 100 ||
        testMarks < 0 || testMarks > 100) {
        cout << "Invalid input" << endl;
    }
    else {
        if (percentage >= 60) {
            if (testMarks >= 50) {
                cout << "Admission Confirmed" << endl;
            }
            else {
                cout << "Entry Test Not Cleared" << endl;
            }
        }
        else {
            cout << "Not Eligible Academically" << endl;
        }
    }
    return 0;
}

// Mission 4: Smart Transport Fare

#include <iostream>
using namespace std;
int main() {
    int age, student;
    float fare = 500;
    cout << "Enter passenger age: ";
    cin >> age;
    cout << "Is the passenger a student? (1 = Yes, 0 = No): ";
    cin >> student;
    if (age < 0 || (student != 0 && student != 1)) {
        cout << "Invalid input" << endl;
    }
    else if (age < 18 || student == 1) {
        fare = fare - (fare * 20 / 100);
        cout << "Discount Applied: 20%" << endl;
        cout << "Final Fare: Rs. " << fare << endl;
    }
    else {
        cout << "No Discount" << endl;
        cout << "Final Fare: Rs. " << fare << endl;
    }
    return 0;
}
