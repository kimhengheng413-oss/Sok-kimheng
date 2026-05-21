#include <iostream>
using namespace std;

class Person{
   private:
   int id;
    string name;
    string gender;
    int age;
    public:
    void input(){
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter gender :";
        cin>>gender;
        cout<<"Enter age: ";
        cin>>age;
    }
    void output(){
        cout<<"Id : "<<id<<endl;
        cout<<"Name :"<<name<<endl;
        cout<<"Gender :"<<gender<<endl;
        cout<<"Age : "<<age<<endl;
    }

};
class Student : public Person{
    private:
    float score;
    public:
    void input(){
        Person::input();
        cout<<"Enter score: ";
        cin>>score;
    }
    void output(){
        Person::output();
        cout<<"Score : "<<score<<endl;
        cout<<"========Student===========\n";
    }
 };
 class Employee : public Person{
    private:
    float salary;
    public:
    void input(){
        Person::input();
        cout<<"Enter salary:";
        cin>>salary;
    }
    void output(){  
        Person::output();
        cout<<"Salary : "<<salary<<endl;
        cout<<"========Employee===========\n";
    }
 };
 class Teacher : public Person{
    private:
    string subject;
    public:
    void input(){
        Person::input();
        cout<<"Enter subject :";
        cin>>subject;
    }
    void output(){
        Person::output();
        cout<<"Subject :"<<subject<<endl;
        cout<<"========Teacher===========\n";
    }
    
 };
int main(){
    Student s;
    s.input();
    s.output();

    Employee e;
    e.input();
    e.output();

    Teacher t;
    t.input();
    t.output();

    return 0;
}