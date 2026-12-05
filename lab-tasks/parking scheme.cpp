#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter number of vehicles: ";
    cin >> n;

    int total = 0, allowed = 0, notAllowed = 0;
    int studentAllowed = 0, staffAllowed = 0;
    double totalAllowedHours = 0, longest = 0;

    for (int i = 1; i <= n; i++) {
        string type, permit;
        double duration;
        cout << "\nVehicle " << i << endl;
        cout << "Enter type (Student/Staff): ";
        cin >> type;
        cout << "Enter parking duration in hours: ";
        cin >> duration;
        cout << "Has valid permit? (Yes/No): ";
        cin >> permit;

        bool isAllowed = false;
        if (permit == "Yes" || permit == "yes" || permit == "Y" || permit == "y") {
            if ((type == "Student" || type == "student") && duration <= 4) {
                isAllowed = true;
            } else if ((type == "Staff" || type == "staff") && duration <= 8) {
                isAllowed = true;
            }
        }

        total++;
        if (isAllowed) {
            cout << "Result: Allowed" << endl;
            allowed++;
            totalAllowedHours += duration;
            if (duration > longest) longest = duration;
            if (type == "Student" || type == "student") studentAllowed++;
            else staffAllowed++;
        } else {
            cout << "Result: Not Allowed" << endl;
            notAllowed++;
        }
    }

    cout << "\n--- Final Report ---" << endl;
    cout << "Total vehicles processed: " << total << endl;
    cout << "Number of vehicles Allowed: " << allowed << endl;
    cout << "Number of vehicles Not Allowed: " << notAllowed << endl;
    cout << "Student vehicles Allowed: " << studentAllowed << endl;
    cout << "Staff vehicles Allowed: " << staffAllowed << endl;

    if (allowed > 0) {
        cout << "Longest parking duration among Allowed: " << longest << " hours" << endl;
        cout << "Average parking duration among Allowed: " << totalAllowedHours / allowed << " hours" << endl;
    } else {
        cout << "No vehicle was allowed. Average cannot be calculated." << endl;
    }
    return 0;
}
