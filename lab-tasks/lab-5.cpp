
#include <iostream> // header file
#include <string>
#include <cmath>
using namespace std;

int main() {
    // ---------- Task 1 - Type Conversion ----------
    // int / int gives integer division (decimal part is removed/truncated).
    // int / double gives floating-point division (decimal part is kept).
    cout << "\n--- Task 1: Type Conversion ---" << endl;
    int intNum;
    double doubleNum;
    cout << "Enter an integer: ";
    cin >> intNum;
    cout << "Enter a double: ";
    cin >> doubleNum;

    int intResult = intNum / (int)doubleNum; // (a) divide two ints
    double doubleResult = intNum / doubleNum; // (b) divide int by double
    cout << "int / int = " << intResult << endl;
    cout << "int / double = " << doubleResult << endl;

    // ---------- Task 2 - Overflow / Underflow ----------
    // unsigned short cannot store -1, so 0 - 1 wraps around to 65535.
    cout << "\n--- Task 2: Overflow / Underflow ---" << endl;
    unsigned short num = 0;
    num = num - 1;
    cout << "0 - 1 in unsigned short = " << num << " (wrapped around)" << endl;

    // ---------- Task 3 - Type Casting ----------
    cout << "\n--- Task 3: Type Casting ---" << endl;
    int a, b;
    cout << "Enter first integer: ";
    cin >> a;
    cout << "Enter second integer: ";
    cin >> b;
    double result = static_cast<double>(a) / b;
    cout << "Result as decimal = " << result << endl;

    // ---------- Task 4 - Characters & Strings ----------
    cout << "\n--- Task 4: Characters & Strings ---" << endl;
    cin.ignore(); // clear leftover newline before getline()
    string fullName;
    cout << "Enter your full name: ";
    getline(cin, fullName);
    cout << "Hello, " << fullName << "! Welcome." << endl;
    cout << "Press Enter to continue...";
    cin.get();

    // ---------- Task 5 - string Functions ----------
    cout << "\n--- Task 5: string Functions ---" << endl;
    string firstName, lastName;
    cout << "Enter first name: ";
    cin >> firstName;
    cout << "Enter last name: ";
    cin >> lastName;
    string fullName2 = firstName + " " + lastName; // concatenate with + operator
    cout << "Full Name: " << fullName2 << endl;
    cout << "Length of full name: " << fullName2.length() << endl;

    // ---------- Task 6 - Library Functions ----------
    cout << "\n--- Task 6: Library Functions ---" << endl;
    double radius;
    cout << "Enter radius of circle: ";
    cin >> radius;
    double area = 3.14159 _ pow(radius, 2); // area = pi _ r^2
    cout << "Area of circle = " << area << endl;
    cout << "Square root of radius = " << sqrt(radius) << endl;

    // ---------- Task 7 - Flags ----------
    cout << "\n--- Task 7: Flags ---" << endl;
    int number;
    cout << "Enter a number: ";
    cin >> number;
    bool isEven = (number % 2 == 0); // flag: true if even, false if odd
    if (isEven) {
        cout << number << " is Even" << endl;
    } else {
        cout << number << " is Odd" << endl;
    }

    // ---------- Task 8 - Logical Operators ----------
    cout << "\n--- Task 8: Logical Operators ---" << endl;
    int n1, n2, n3;
    cout << "Enter three numbers: ";
    cin >> n1 >> n2 >> n3;
    if (n1 >= n2 && n1 >= n3) {
        cout << "Largest = " << n1 << endl;
    } else if (n2 >= n1 && n2 >= n3) {
        cout << "Largest = " << n2 << endl;
    } else {
        cout << "Largest = " << n3 << endl;
    }
    if (n1 == n2 || n2 == n3 || n1 == n3) {
        cout << "Note: Two or more numbers are equal." << endl;
    }

    // ---------- Task 9 - Checking Ranges ----------
    cout << "\n--- Task 9: Checking Ranges ---" << endl;
    int age;
    cout << "Enter your age: ";
    cin >> age;
    if (age >= 18 && age <= 120) {
        cout << "Eligible to vote" << endl;
    } else {
        cout << "Not eligible" << endl;
    }

    // ---------- Task 10 - Challenge Task (Combined) ----------
    cout << "\n--- Task 10: Menu-Driven Grade Checker ---" << endl;
    int choice;
    do {
        cout << "\nMenu:\n1. Enter marks and get grade\n2. Exit\nEnter choice: ";
        cin >> choice;
        if (choice == 1) {
            int marks;
            cout << "Enter marks (0-100): ";
            cin >> marks;
            bool isValid = (marks >= 0 && marks <= 100); // flag + logical operator
            if (isValid) {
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
            } else {
                cout << "Error: Marks out of range! Enter 0-100." << endl; // trailing else
            }
        } else if (choice == 2) {
            cout << "Exiting..." << endl;
        } else {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 2);

    return 0;
}

Check: Task 2 prints 65535; Task 3 e.g. 7 / 2 prints 3.5
