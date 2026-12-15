#include<iostream>
#include<string>
using namespace std;
int main(){
    string name;
    int age;
    int maths,physics,chemistry;
    char grade;
    float average;
    cout<<"enter your name:\n";
    cin>>name;
    cout<<"enter your age:\n";
    cin>>age;
    cout<<"enter your marks in maths:\n";
    cin>>maths;
    cout<<"enter your marks in physics:\n";
    cin>>physics;
    cout<<"enter your marks in chemistry:\n";   
    cin>>chemistry; 
    average=(maths+physics+chemistry)/3.0;
    cout<<"enter your grade:\n";
cin>>grade;
    cout << "Name: " << name << "\n";
    cout << "Age: " << age << "\n";
    cout << "Marks in Maths: " << maths << "\n";
    cout << "Marks in Physics: " << physics << "\n";
    cout << "Marks in Chemistry: " << chemistry << "\n";
    cout<<"Average marks:"<<average<<"\n";
    cout<<"Grade:"<<grade<<"\n";
return 0;}