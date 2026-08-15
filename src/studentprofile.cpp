#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void display(const string& name,const string& rollno,const string& email){
    cout<<"\nStudent profile"<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Roll number :"<<rollno<<endl;
    cout<<"Email :"<<email<<endl;
}
void updateCourse(string& course) {
    cout << "\nEnter new course: ";
    getline(cin >> ws, course);
    cout << "Course updated successfully." << endl;
}
void displaycourse(){
    cout<<"Course :Software Systems development" <<endl;
}
int main() {
    string course ="Software System development II";
    int choice;

    cout << "1. View Profile" << endl;
    cout << "2. View Course" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) display("Kyatheshwar", "2026201009","kyatheshwar.guduri@students.iiit.ac.in");
    else if (choice == 2) {
        displaycourse();
    }
    else cout<<"Invalid"<<endl;
    
    updateCourse(course);
    cout<<"Course :"<<course<<endl;
    
    return 0;
}
