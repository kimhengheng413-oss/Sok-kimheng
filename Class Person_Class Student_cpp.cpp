#include <iostream>
using namespace std;

class Person{
    protected:
        int id;
        string name;
        char gender;
        int age;
    private:
        float score;
    public:
        //Default constructor
    Person(){
        id=0;
        name="Kimheng";
        gender='M';
        age=18;

    }
    
    Person(int id, string name, char gender, int age){
        this->id = id;
        this->name = name;
        this->gender = gender;
        this->age = age;    
    }
    void input(){
        cout<<"Enter id: ";
        cin>>id;
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter gender :";
        cin>>gender;
        cout<<"Enter age :";
        cin>>age;
        
    }
    void output(){
        cout<<"Id :"<<id<<endl;
        cout <<"Name :" <<name<<endl;
        cout<<"Gender :"<<gender<<endl;
        cout<<"Age :"<<age<<endl;
    }
};
//Derived class
class Student : public Person{
    private:
        float score;
    public:
    
    Student(){
        Person();
        score=0;
    }
   
    Student(int id, string name, char gender, int age, float score) : Person(id , name, gender,age){
        this->score = score;
    }
    void input(){  
        Person::input();
        cout<<"Enter score :";
        cin>>score;
    }
    void output(){
        Person::output();
        cout<<"Score :"<<score<<endl;
    }

};
class employee {
    protected:
        int id;
        string name ;
        string gender;
        int age;
        
        private:
        float salary;

}

int main(){
    Student s(12113, "heng", 'M', 19, 100);
    s.output();
    
    return 0;
}