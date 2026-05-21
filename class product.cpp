#include <iostream>
using namespace std;

class Produst{
    private :

        int code ;
        string name;
        float price;
    public :
    void setCode(int code){
        this->code = code;
    }
    void setName(string name){
        this->name = name;
    }
    void setPrice(float price){
        this->price = price;
    }
    int getCode(){
        return code;
    }
    string getName(){
        return name;
    }
    float getPrice(){
        return price;
    }
};

int main(){
    Produst pro;
    pro.code;
    pro.name;
    pro.price;
    
    cout<<"Name :"<<pro.getName()<<endl;
    cout<<"Code :"<<pro.getCode()<<endl;
    cout<<"Price :"<<pro.getPrice()<<endl;

    return;
}
