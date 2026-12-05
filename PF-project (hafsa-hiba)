#include <iostream>
#include <string>
using namespace std;

int search(string arr[], int size, string key);

int main()
{
    string destinations[4] = {"Murree", "Hunza", "Swat", "Naran"};
    double accom[4] = {12000, 12000, 8000, 10000};
    double transport[4] = {4000, 15000, 6000, 8000};
    double food[4] = {2000, 3000, 2000, 2500};

    string activities[5] = {"Sightseeing", "Hiking", "Boating", "Museum", "Adventure"};
    double actCost[4][5] = {
        {600, 1200, 800, 500, 2000},
        {800, 1500, 1500, 600, 2500},
        {500, 1000, 1200, 400, 1800},
        {700, 1300, 1000, 500, 2200}
    };

    int choice;
    do {
        cout << "\n1. Plan a trip" << endl;
        cout << "2. View destinations" << endl;
        cout << "3. Look up activity cost" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string destName;
            cout << "Enter destination: ";
            cin >> destName;

            int d = search(destinations, 4, destName);
            if (d == -1) {
                cout << "Destination not found" << endl;
            } else {
                int travellers, days;
                double budget;
                cout << "Enter travellers (1-10): ";
                cin >> travellers;
                cout << "Enter days (1-30): ";
                cin >> days;
                cout << "Enter budget: ";
                cin >> budget;

                if (travellers < 1 || travellers > 10 || days < 1 || days > 30 || budget <= 0) {
                    cout << "Invalid input!" << endl;
                } else {
                    cout << "Activities:" << endl;
                    for (int i = 0; i < 5; i++)
                        cout << i + 1 << ". " << activities[i] << endl;

                    cout << "Enter activity numbers (0 to stop):" << endl;
                    int selected[5];
                    int count = 0;
                    double activitySum = 0;
                    int num;

                    while (true) {
                        cin >> num;
                        if (num == 0) break;
                        if (num < 1 || num > 5) {
                            cout << "Invalid activity!" << endl;
                        } else {
                            int already = 0;
                            for (int i = 0; i < count; i++)
                                if (selected[i] == num) already = 1;

                            if (already == 1) {
                                cout << "Already added" << endl;
                            } else {
                                selected[count] = num;
                                count++;
                                activitySum = activitySum + actCost[d][num - 1];
                            }
                        }
                    }

                    int rooms = (travellers + 1) / 2;
                    int nights = days - 1;
                    double transportCost = transport[d] * travellers;
                    double accomCost = accom[d] * rooms * nights;
                    double foodCost = food[d] * travellers * days;
                    double activityCost = activitySum * travellers;
                    double total = transportCost + accomCost + foodCost + activityCost;

                    cout << "\n----- TRAVEL BILL -----" << endl;
                    cout << "Rooms: " << rooms << endl;
                    cout << "Transport Cost: " << transportCost << endl;
                    cout << "Accommodation Cost: " << accomCost << endl;
                    cout << "Food Cost: " << foodCost << endl;
                    cout << "Activity Cost: " << activityCost << endl;
                    cout << "Total Cost: " << total << endl;
                    cout << "Budget: " << budget << endl;

                    if (total <= budget)
                        cout << "WITHIN BUDGET - remaining PKR " << budget - total << endl;
                    else
                        cout << "OVER BUDGET - exceeded by PKR " << total - budget << endl;
                }
            }
        }
        else if (choice == 2) {
            for (int i = 0; i < 4; i++) {
                cout << destinations[i] << " - Accom: " << accom[i]
                     << ", Transport: " << transport[i]
                     << ", Food: " << food[i] << endl;
            }
        }
        else if (choice == 3) {
            string dName, aName;
            cout << "Enter destination: ";
            cin >> dName;
            int d = search(destinations, 4, dName);
            if (d == -1) {
                cout << "Destination not found" << endl;
            } else {
                cout << "Enter activity: ";
                cin >> aName;
                int a = search(activities, 5, aName);
                if (a == -1) {
                    cout << "Activity not found" << endl;
                } else {
                    cout << "Cost: PKR " << actCost[d][a] << " per person" << endl;
                }
            }
        }
        else if (choice == 4) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}

int search(string arr[], int size, string key)
{
    for (int i = 0; i < size; i++) {
        if (arr[i] == key)
            return i;
    }
    return -1;
}
