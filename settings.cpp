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
    showSettings();
    notificationSetting();
    themeSetting();
    return 0;
}