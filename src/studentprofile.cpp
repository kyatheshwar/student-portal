#include <bits/stdc++.h>
#include <iostream>
using namespace std;

void display(const string& name,const string& rollno){
    cout<<"\nStudent profile"<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Roll number :"<<rollno<<endl;
}
void displaycourse(){
    cout<<"Course :Software Systems development" <<endl;
}
int main() {
    display("Kyatheshwar", "2026201009");
    displaycourse();
    return 0;
}
