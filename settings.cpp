#include <iostream>
using namespace std;

void showSettings() {
    cout << "\n===== Settings =====" << endl;
    cout << "Student Portal Settings" << endl;
}
void notificationSetting() {
    cout << "Notifications: Enabled" << endl;
}
void themeSetting() {
    cout << "Theme: Default" << endl;
}
int main() {
    int choice;

    showSettings();

    cout << "\n1. Notifications" << endl;
    cout << "2. Theme" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        notificationSetting();
    }
    else if (choice == 2) {
        themeSetting();
    }
    else {
        cout << "Invalid choice." << endl;
    }

    return 0;
}