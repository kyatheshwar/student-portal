#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void display(const string& name,const string& rollno,const string& email){
    cout<<"\nStudent profile"<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Roll number :"<<rollno<<endl;
    cout<<"Email :"<<email<<endl;
}
void displaycourse(){
    cout<<"Course :Software Systems development" <<endl;
}
int main() {
    display("Kyatheshwar", "2026201009","kyatheshwar.guduri@students.iiit.ac.in");
    displaycourse();
    return 0;
}
