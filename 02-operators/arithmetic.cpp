#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    cout<<"enter number one;";
    cin>>num1;
    cout<<"enter second number:";
    cin>>num2;
    cout<<"ADDITION:"<<num1+num2<<"\n";

    cout<<"SUBSTRACTION:"<<num1-num2<<"\n";
    cout<<"MULTIPLICATION:"<<num1*num2<<"\n";
    if(num2==0){cout<<"invalid";}
    else(cout<<"DIVISION:"<<(float)num1/num2<<"\n");
     if(num2==0){cout<<"invalid";}
     else
    (cout<<"MODULUS:"<<num1%num2<<"\n");
return 0;}
