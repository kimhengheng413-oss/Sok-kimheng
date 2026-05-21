#include <iostream>
using namespace std;

class Student{

    private :

    int id;
    string name;

    public :
    Student(){
        id = 121212;
        name = "kimheng";
    }

    void show(){
        cout<<"ID :"<<id<<endl;
        cout<<"Name :"<<name<<endl;

    }

};

int main(){
    Student stu ;
    stu.show();

    return 0;
}