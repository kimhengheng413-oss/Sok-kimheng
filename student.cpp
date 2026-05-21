#include <iostream>
using namespace std;

class Student{

    private :

    int id;
    string name;

    public : // method or function
    // default constructor
    Student(){
        id = 121212;
        name = "kimheng";
    }
    //constructor with param
    
    Student(int id, string name){
        this-> id = id;
        this-> name = name;
    }

    void show(){
        cout<<"ID :"<<id<<endl;
        cout<<"Name :"<<name<<endl;

    }

};

int main(){
    Student stu ;
    stu.show();
    
    Student stu1(1010,"Na MO");
    stu1.show();

    return 0;
}