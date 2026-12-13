#include<iostream>
using namespace std;

int main(){
    int x;
    int even=0,odd=0;
    while(true){
        cout << "Enter an integer: ";
        cin >> x;
        if(x==0){
            break;
        }
        if(x%2==0){
            even++;
        }
        if(x%2==1){
            odd++;
        }
    }
    cout << "#Even numbers = " << even;
    cout << "\n#Odd numbers = " << odd;
    return 0;
}