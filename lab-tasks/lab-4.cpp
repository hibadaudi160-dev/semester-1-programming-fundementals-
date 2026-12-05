
1. 
#include <iostream>
using namespace std;
int main() {
    // Task 1 - Simple for Loop: 1 to 10
    cout << "\n--- Task 1: 1 to 10 ---" << endl;
    for (int i = 1; i <= 10; i++) {
        cout << i << endl;
    }

    // Task 2 - Reverse for Loop: 10 down to 1
    cout << "\n--- Task 2: 10 down to 1 ---" << endl;
    for (int i = 10; i >= 1; i--) {
        cout << i << endl;
    }

    // Task 3 - for Loop + if: only numbers greater than 5
    cout << "\n--- Task 3: Numbers > 5 ---" << endl;
    for (int i = 1; i <= 10; i++) {
        if (i > 5) {
            cout << i << endl;
        }
    }

    // Task 4 - for Loop + if/else: -5 to 5 Positive / Negative / Zero
    cout << "\n--- Task 4: Positive / Negative / Zero ---" << endl;
    for (int i = -5; i <= 5; i++) {
        if (i > 0) {
            cout << i << " is Positive" << endl;
        } else if (i < 0) {
            cout << i << " is Negative" << endl;
        } else {
            cout << i << " is Zero" << endl;
        }
    }

    // Task 5 - for Loop + if/else if: marks of 5 students -> Grade
    cout << "\n--- Task 5: Grades of 5 Students ---" << endl;
    int marks;
    for (int i = 1; i <= 5; i++) {
        cout << "Enter marks of student " << i << ": ";
        cin >> marks;
        if (marks >= 90) {
            cout << "Grade: A" << endl;
        } else if (marks >= 80) {
            cout << "Grade: B" << endl;
        } else if (marks >= 70) {
            cout << "Grade: C" << endl;
        } else if (marks >= 60) {
            cout << "Grade: D" << endl;
        } else {
            cout << "Grade: F" << endl;
        }
    }

    // Task 6 - for Loop + Nested if: 1 to 20, > 10 and < 16
    cout << "\n--- Task 6: Nested if ---" << endl;
    for (int num = 1; num <= 20; num++) {
        if (num > 10) {
            if (num < 16) {
                cout << num << endl;
            }
        }
    }

    // Task 7 - Running Total: sum of 1 to 5
    cout << "\n--- Task 7: Running Total 1 to 5 ---" << endl;
    int total = 0;
    for (int i = 1; i <= 5; i++) {
        total = total + i;
    }
    cout << "Sum = " << total << endl;

    // Task 8 - Integrated Challenge: 1 to 20 Even/Odd + Running Total
    cout << "\n--- Task 8: Even/Odd + Running Total ---" << endl;
    int total2 = 0;
    for (int i = 1; i <= 20; i++) {
        if (i % 2 == 0) {
            cout << i << " is Even" << endl;
        } else {
            cout << i << " is Odd" << endl;
        }
        total2 = total2 + i;
    }
    cout << "Running Total = " << total2 << endl;

    return 0;
}

Check: Task 6 prints 11, 12, 13, 14, 15; Task 7 prints Sum = 15; Task 8 prints Running Total = 210
