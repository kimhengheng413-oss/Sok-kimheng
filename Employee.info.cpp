#include<iostream>
using namespace std;

class Employee{
    //date menber
    public  :
    int id ;
    string name ;
    int age;
    string gender;
    string salary;
}Emp;

int main(){
    Employee Emp;
    cout<<"Enter id :";
    cin>>Emp.id;

    cout<<"Enter Name :";
    cin>>Emp.name;

    cout<<"Enter age :";
    cin>>Emp.age;

    cout<<"Enter gender :";
    cin>>Emp.gender;

    cout<<"Enter salary :";
    cin>>Emp.salary;

    cout<<"...................."<<endl;
    cout<<"\nID :"<<Emp.id<<endl;
    cout<<"\nName :"<<Emp.name<<endl;
    cout<<"\nAge :"<<Emp.age<<endl;
    cout<<"\nGender :"<<Emp.gender<<endl;
    cout<<"\nsalary :"<<Emp.salary<<endl;
    cout<<"...................."<<endl;


    return 0;
}