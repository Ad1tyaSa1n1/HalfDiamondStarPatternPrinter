#include <iostream>
using namespace std;
int main(){
    int user_input;
    cout<<"Diamond Star Pattern Printer"<<endl;
    cout<<"----------------------------------"<<endl;
    cout<<"Enter the number till where u want the pattern(Plz enter a odd no;): ";
    cin>>user_input;
    cout<<"----------------------------------"<<endl;
    if (user_input%2==0){
        cout<<"Sorry pattern not possible";
    }
    else{
        cout<<"Executing Pattern....."<<endl;
        for(int i=0;i<user_input;i++){
            for(int j=0;j<=i;j++){
                cout<<"*";
            }
            cout<<endl;
        }
        for(int i=user_input;i>=1;i--){
            for(int j=1;j<=i;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
}