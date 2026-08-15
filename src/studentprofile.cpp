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
    display("Kyatheshwar", "2026201009","kyatheshwar.guduri@students.iiit.ac.in");
    displaycourse();
    updateCourse(course);
    cout<<"Course :"<<course<<endl;
    
    return 0;
}
