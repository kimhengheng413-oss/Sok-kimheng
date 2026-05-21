#include <iostream>
using namespace std;

class Book{
    private :
        string title;
        float price;
    public :
    void setTitle(string title){
        this->title = title;
    }
    void setPrice(float price){
        this->price = price;
    }
    string getTitle(){
        return title;
    }
    float getPrice(){
        return price;
    }

};

int main(){ 
    Book bo;
    bo.title("Moring this great");
    bo.price(10$);

    cout<<"Title :"<<bo.getTitle()<<endl;
    coutt<<"Price $ :"<<bo.getPrice()<<endl;
    
   


    return 0;
}