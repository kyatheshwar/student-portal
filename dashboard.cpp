#include <iostream>
using namespace std;

void showDashboard() {
    cout << "\n===== Student Dashboard =====" << endl;
    cout << "Welcome to the Student Portal" << endl;
}
void showCourseDetails() {
    cout << "\nCourse: Software Systems Development" << endl;
    cout << "Semester: 1" << endl;
}
void showAttendance() {
    cout << "\nAttendance: 85%" << endl;
}
int main() {
    int choice;
    showDashboard();
    cout << "\n1. Course details" << endl;
    cout << "2. Attendance" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        showCourseDetails();
    }
    else if (choice == 2) {
        showAttendance();
    }
    else {
        cout << "Invalid choice." << endl;
    }
    return 0;
}