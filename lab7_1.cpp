#include<iostream>
#include <string>
using namespace std;

int main(){
    string x;
    cout << "Create a password: ";
    cin >> x;
    int n=x.size();
    int i=0,j=0;
    string z="";
    while(i+2 < n){
        z += x[i];
        z += x[i+1];
        z += x[i+2];
        z += x[i+3];
        if(z[0]=='7' and z[1]=='7' and z[2]=='7' and z[3]=='7'){
            i= i+2;
            j=0;
            z="";
        }
        if(z[0]=='7' and z[1]=='7' and z[2]=='7' and z[3]!='7'){
            j=1;
        }
        else{
            z="";
        }
        i++;
    }
    if(j==1){
    cout << "Good password.";
    }
    if(j==0){
    cout << "Bad password.";
    }

  return 0;
}