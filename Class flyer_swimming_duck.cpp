#include <iostream>
using namespace std;

class Flyer {
    public:
    void fly(){
        cout<<"fly  "<<endl;
    }
};
class swimmer {
    public:
    void swim(){
        cout<<"Swimming in the water"<<endl;
    }
};
class duck:public Flyer,public swimmer{
    public:
    void action(){
        Flyer::fly();
        swimmer::swim();
    }
};


int main(){
    duck d;
    d.action();

    swimmer s;
    d.swim();
    d.fly();
    return 0;

}