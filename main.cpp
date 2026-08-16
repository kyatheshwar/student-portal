#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main(){
    string name;
    string rollno;
    cout<<"Enter student name :";
    getline(cin,name);
    cout<<"enter roll number :";
    getline(cin,rollno);
    cout <<"\n Welcome to Student PORTAL"<< name << endl;
    cout<<"Roll number : "<< rollno <<endl;
    //
    int choice;
    cout<<"\n 1.View profile"<<endl;
    cout<<"2.View Dashboard"<<endl;
    cout<<"Enter your choice : ";
    cin>>choice;
    
    if(choice==1) cout<<"Viewing student profile ..."<<endl;
    else if(choice==2) cout<<"Opening student dashboard .."<<endl;
    else cout<<"INVALID BRO"<<endl;
    return 0;
}

