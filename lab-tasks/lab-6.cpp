
1. 
#include <iostream> // header file
using namespace std;

int main()
{
    // ================= Q9 : Pass / Fail using ?: =================
    int marks;
    cout << "Enter marks: ";
    cin >> marks;

    string result = (marks >= 50) ? "Pass" : "Fail";
    cout << "Result: " << result << endl;

    // ================= Q10 : Larger of Two using ?: =================
    int a, b;
    cout << "\nEnter two integers: ";
    cin >> a >> b;

    int larger = (a > b) ? a : b;
    cout << "Larger = " << larger << endl;

    // ================= Q11 : Pay - $75/hour, 3-hour minimum =================
    double hours;
    cout << "\nEnter hours worked: ";
    cin >> hours;

    double payHours = (hours < 3) ? 3 : hours;   // minimum 3 hours
    double pay      = payHours _ 75;
    cout << "Pay = $" << pay << endl;

    // ================= Q12 : Day Name using switch =================
    int day;
    cout << "\nEnter day number (1 to 7): ";
    cin >> day;

    switch (day)
    {
        case 1:  cout << "Monday";    break;
        case 2:  cout << "Tuesday";   break;
        case 3:  cout << "Wednesday"; break;
        case 4:  cout << "Thursday";  break;
        case 5:  cout << "Friday";    break;
        case 6:  cout << "Saturday";  break;
        case 7:  cout << "Sunday";    break;
        default: cout << "Invalid day number"; break;
    }
    cout << endl;

    // ================= Q13 : Calculator using switch =================
    char   op;
    double n1, n2;

    cout << "\nEnter operator (+, -, _, /): ";
    cin >> op;
    cout << "Enter two numbers: ";
    cin >> n1 >> n2;

    switch (op)
    {
        case '+': cout << "Result = " << n1 + n2 << endl; break;
        case '-': cout << "Result = " << n1 - n2 << endl; break;
        case '_': cout << "Result = " << n1 _ n2 << endl; break;
        case '/':
            if (n2 != 0)
                cout << "Result = " << n1 / n2 << endl;
            else
                cout << "Error: Cannot divide by zero" << endl;
            break;
        default:
            cout << "Invalid operator" << endl;
            break;
    }

    // ================= Q14 : while Loop 1 to 10, then 10 to 1 =================
    int i = 1;
    while (i <= 10)
    {
        cout << i << " ";
        i++;
    }
    cout << endl;

    i = 10;
    while (i >= 1)
    {
        cout << i << " ";
        i--;
    }
    cout << endl;

    // ================= Q15 : Welcome 7 Times =================
    int count = 1;
    while (count <= 7)
    {
        cout << "Welcome to C++" << endl;
        count++;
    }
    cout << "Finished!" << endl;

    // ================= Q16 : Score Validation 0 to 100 =================
    int score;
    cout << "\nEnter test score (0 to 100): ";
    cin >> score;

    while (score < 0 || score > 100)
    {
        cout << "Error: Score must be 0 to 100. Enter again: ";
        cin >> score;
    }
    cout << "Accepted score: " << score << endl;

    // ================= Q17 : TV Model Validation + switch =================
    int model;
    cout << "\nEnter TV model (100, 200, 300): ";
    cin >> model;

    while (model != 100 && model != 200 && model != 300)
    {
        cout << "Error: Model must be 100, 200 or 300. Enter again: ";
        cin >> model;
    }

    switch (model)
    {
        case 100: cout << "Remote control."        << endl; break;
        case 200: cout << "Stereo sound."          << endl; break;
        case 300: cout << "Picture-in-a-picture."  << endl; break;
    }

    return 0;
}

Check: Q11 2 hours = \$225, 6 hours = \$450; Q17 100 = Remote control, 200 = Stereo sound, 300 = Picture-in-a-picture
