#include <bits/stdc++.h>
#include <iostream>
using namespace std;
bool loginuser(const string& username,const string& password){
    return username =="Kyatheshwar" && password =="2026201009";
}
bool checkUsername(const string& username) {
    return username == "Kyatheshwar";
}
bool checkPassword(const string& password) {
    return password == "2026201009";
}
int main(){
    string user,pass;
    cout<<"Username :"<<endl;
    cin>>user;
    cout<<"Password : "<<endl;
    cin>>pass;
    if(checkUsername(user) && checkPassword(pass)){
        cout<<"SUCCEESSFULLLLLLL !"<<endl;
    }
    else cout<<"SUS !!"<<endl;
    return 0;
}