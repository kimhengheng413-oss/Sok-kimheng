#include <iostream>
using namespace std;

class Student{

    private :
    int id;
    string name ;
    float salary;

    public:
    void input(){
        cout<<"Enter id :";
        cin>>id;
        cout<<"Enter name :";
        cin>>name;
        cout<<"Enter salary :";
        cin>>salary;
    }
    void output(){
        cout<<"ID :"<<id<<endl;
        cout<<"Name :"<<name<<endl;
        cout<<"Salary :"<<salary<<endl;
    }
    int getId(){
        return id;
    }
    float getSalary(){
        return salary;  
    }
};

int main(){
    Student stu[20];
    int n,op;
do{
    cout<<"1. input"<<endl;
    cout<<"2. output"<<endl;
    cout<<"3. delete"<<endl;
    cout<<"4. insert"<<endl;
    cout<<"5. sort salary"<<endl;
    cout<<"choose option :";
    cin>>op;
    switch(op){
        case 1:{
            cout<<"Enter number of students :";
            cin>>n;
            for(int i=0;i<n;i++){
                stu[i].input();
            }
            break;
        }
        case 2:{
            for(int i=0; i<n; i++){
                stu[i].output();
            }
            break;
        }
        case 3:{
            int key;
            int cheak=0;
            cout<<"Enter id to delete :";
            cin>>key;
            for(int i=0; i<n; i++){
                if(stu[i].getId() == key){
                    for(int j=i; j<n-1; j++){
                        stu[j] = stu[j+1];
                    }
                    n--;
                    cheak=1;
                    break;
                }
            }
            if(cheak==1){
                cout<<"Id not found"<<endl;
            }   
            break;
        }
        case 4:{
            int key;
            cout<<"Enter id to insert :";
            cin>>key;
            for(int i=n; i>key ; i--){
            stu[i] = stu[i-1];

            }
            n++;
            stu[key].input();
            cout<<"Id inserted successfully"<<endl;
            break;

        }
        case 5:{
            Student c;
            //selection sort
            for(int i=0; i<n-1; i++){
                for(int j=i+1; j<n; j++){
                    if(stu[i].getSalary() > stu[j].getSalary()){
                        c = stu[i];
                        stu[i] = stu[j];
                        stu[j] = c;
                    }
                }
            }
            cout<<"Students sorted by salary successfully"<<endl;
            break;
        }
    }
}while(1);

    return 0;
}