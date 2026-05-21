#include <iostream>
using namespace std;

class Student {
    private :
        int id;
        string name;
        string gender;
    public :
        void input(){
            cout << "Enter id : ";
            cin >> id;
            cout << "Enter name : ";
            cin >> name;
            cout << "Enter gender : ";
            cin >> gender;
        }
        void output(){
            cout<<"=============================" << endl;
            cout << "\tId : " << id << endl;
            cout << "\tName : " << name << endl;
            cout << "\tGender : " << gender   << endl;

}
int getId(){
    return id;
}

    void style(){
        cout << "-----------------------------" << endl;
    }  
}; 

int main(){
    Student s[10];

int n;
    cout <<"Enter n :";
    cin >> n;
    for(int i = 0; i < n; i++){
        s[i].input();
    }
    for(int i = 0; i < n; i++){
        s[i].output();  
    }   
        int key;   
        int cheak = 0;
        cout << "Enter id to search : ";
        cin >> key;
        for(int i = 0; i < n; i++){
            if(key == s[i].getId()){
                s[i].output(); 
                cheak = 1;
                break;
            }
        }
        if(cheak == 0){
            cout << "search not found id : " << key << endl;
        }else{
            cout<<"search found id : " << key << endl;
        } 
        
            int key;   
            int cheak = 0;
            cout << "Enter id to search : ";
            cin >> key;
            for(int i = 0; i < n; i++){
                if(key == s[i].getId()){
                    s[i].input(); 
                    cheak = 1;
                    break;
                }
            }
            if(cheak == 0){
                cout << "update not found id : " << key << endl;
            }else{
                cout<<"update found id : " << key << endl;
            } 
                
                int key;   
                int cheak = 0;
                cout << "Enter id to search : ";
                cin >> key;
                for(int i = 0; i < n; i++){
                    if(key == s[i].getId()){
                        s[i].style(); 
                        cheak = 1;
                        break;
                    }
                }
                if(cheak == 0){
                    cout << "delete not found id : " << key << endl;
                }else{
                    cout<<"delete found id : " << key << endl;
                } 
    return 0;
}