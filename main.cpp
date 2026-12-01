#include <iostream>
using namespace std;
/* Name: Miguel Angel Prado
 * Date: 11/30/2026
 * Purpose: To take numeric inputs and output the name of the corresponding day/month using an interactive menu
 * Assignment: Lab Activities: Arrays & Vectors
 */

const array <string, 7> days = {"Sunday", "Monday", "Tuesday", "Wednesday" , "Thursday", "Friday", "Saturday"};
const array <string, 12> months = {"January", "February", "March", "April",
    "May", "June", "July", "August", "September", "October", "November", "December"};

int main() {

    int choice;
    int day = 0;
    int month = 0;
    do {
        cout << "Select an option by typing 1-3" << endl;
        cout << "1. Get Day Name by Number (1-7)" << endl;
        cout << "2. Get Month Name by Number (1-12)" << endl;
        cout << "3. Quit" << endl;
        cin >> choice;

        while ((choice != 1) && (choice != 2) && (choice != 3 )) {
            cout << "Invalid input, try Again" << endl;
            cin >> choice;
            if (cin.fail()) {
                cin.clear();
                cin.ignore();
            }
        }
        switch (choice) {
            case 1: // Ensures a valid number (1-7) is input then outputs the day
                cout << "Input day by Number (1-7)" << endl;
                while ((day != 1) && (day != 2) && (day != 3) && (day != 4) && (day != 5) && (day != 6) && (day != 7)) {
                    cin >> day;
                    if ((day != 1) && (day != 2) && (day != 3) && (day != 4) && (day != 5) && (day != 6) && (day != 7)) {
                        cout << "Invalid input, try Again" << endl;
                        cin.clear();
                        cin.ignore();
                    }
                }
                if ((day == 1) || (day == 2) || (day == 3) || (day == 4) || (day == 5) || (day == 6) || (day == 7)) {
                    cout << "Day " << day << ": " << days[day - 1] << endl;
                    day = 0;
                    break;
                }
            case 2:
                cout << "Input month by Number (1-12)" << endl;
                while ((month != 1) && (month != 2) && (month != 3) && (month != 4) && (month != 5) && (month != 6) && (month != 7) && (month != 8) && (month != 9) && (month != 10) && (month != 11) && (month != 12)) {
                    cin >> month;
                    if ((month != 1) && (month != 2) && (month != 3) && (month != 4) && (month != 5) && (month != 6) && (month != 7) && (month != 8) && (month != 9) && (month != 10) && (month != 11) && (month != 12)) {
                        cout << "Invalid input, try Again" << endl;
                        cin.clear();
                        cin.ignore();
                    }
                }
                if ((month == 1) || (month == 2) || (month== 3) || (month == 4) || (month == 5) || (month == 6) || (month == 7) || (month == 8) || (month == 9) || (month == 10) || (month == 11) || (month == 12)) {
                    cout << "Month " << month << ": " << months[month - 1] << endl;
                    month = 0;
                    break;
                }
            case 3:
                cout << "Quit:" << endl << "Goodbye" << endl;
                break;
        }
    } while (choice != 3);

    return 0;
}