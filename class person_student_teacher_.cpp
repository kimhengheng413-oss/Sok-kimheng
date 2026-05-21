#include <iostream>
#include<conio.h>
using namespace std;

class Person{
    private:
        int id;
        string name;
        string gender;
    public:
    Person(){
        id = 0;
        name ="Null";
        gender="Null";
    }
    Person(int id, string name, string gender){
        this->id=id;
        this->name=name;
        this->gender=gender;
    }
    void input(){
        cout<<"Enter id:";
        cin>>id;
        cout<<"Enter name:";
        cin>>name;
        cout<<"Enter gender:";
        cin>>gender;
    }
    void output(){
        
        cout<<"ID:"<<id<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Gender:"<<gender<<endl;
    }
};
class Teacher : public Person{
    private:
    string subject;
    string time;
    public:
    Teacher(){
        Person();
        subject="Null";
        time="Null";
    }
    Teacher(int id,string name,string gender,string subject,string time): Person(id, name, gender){
    
        this->subject=subject;
        this->time=time;
    }
    void input(){
        Person :: input();
        cout<<"Enter subject:";
        cin>>subject;
        cout<<"Enter time:";
        cin>>time;
    }
    void output(){
        Person :: output();
        cout<<"========Teacher=========\n";
        cout<<"Subject:"<<subject<<endl;
        cout<<"Time:"<<time<<endl;
    }
};
class Student : public Teacher{
    private :
    float score;
    public:
    Student(){
        Teacher();
        score=00.00;
    }
    Student(int id,string name,string gender,string subject,string time,float score): Teacher(id,name,gender,subject,time){

        this->score=score;
    }
    void input(){
        Teacher :: input();
        cout<<"Enter score:";
        cin>>score;
    }
    void output(){
        Teacher :: output();
        cout<<"========Student=========\n";
        cout<<"Score:"<<score<<endl;
    }

};

int main(){
    //Person
    Person p,p1(1,"MoMo","M"),p2;
    p.output();
    p1.output();

    p2.input();
    p2.output();

    //Teacher 
    Teacher t,t1(2,"Mr.Heng","M","English","2-3"),t2;
    t.output();
    t1.output();

    t2.input();
    t2.output();

    getch();
    system("cls");

    //Student
    Student s,s1(3,"lili","F","Math","10-11",85),s2;
    s.output();
    s1.output();

    s2.input();
    s2.output();
    return 0;
}