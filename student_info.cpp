#include<iostream>
using namespace std;

class Student{
    //date menber
    public  :
    int id ;
    string name ;
    int age;
    string gender;
    string skill;
}Stu;

int main(){
    Student Stu;
    cout<<"Enter id :";
    cin>>Stu.id;

    cout<<"Enter Name :";
    cin>>Stu.name;

    cout<<"Enter age :";
    cin>>Stu.age;

    cout<<"Enter gender :";
    cin>>Stu.gender;

    cout<<"Enter Skill :";
    cin>>Stu.skill;

    cout<<"...................."<<endl;
    cout<<"\nID :"<<Stu.id<<endl;
    cout<<"\nName :"<<Stu.name<<endl;
    cout<<"\nAge :"<<Stu.age<<endl;
    cout<<"\nGender :"<<Stu.gender<<endl;
    cout<<"\nSkill :"<<Stu.skill<<endl;
    cout<<"...................."<<endl;


    return 0;
}