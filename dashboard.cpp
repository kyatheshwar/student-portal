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
    showDashboard();
    showCourseDetails();
    showAttendance();
    return 0;
}