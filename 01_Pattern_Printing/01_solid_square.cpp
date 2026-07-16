#include<iostream>
using namespace std;

int main(){
int n;    
cout<<"enter the value of n : ";
cin>>n;    
    // outer loops tells how many rows
    for(int i = 1;i<=n;i++){
            // inner loops print the number of stars in a row.
            for(int j = 1;j<=n;j++){
                cout<<"*";
            }
            cout<<endl;
        }
}