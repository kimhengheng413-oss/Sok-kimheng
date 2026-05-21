#include <iostream>
using namespace std;

class Student{
    private :
    int id;
    string name;

    public :
    void setId(int id){
        this->id = id;
    }
    void setName(string name){
        this->name = name;
    }
    int getId(){
        return id;
    }
    string getName(){
        return name;
    }

};

int main(){ 
    Student stu;
    stu.setId(10);
    stu.setName("NoNo");

    cout<<"ID :"<<stu.getId()<<endl;
    cout<<"Name :"<<stu.getName()<<endl;


    return 0;
}