#include <iostream>
using namespace std;

class Worker  {

    private :
    int id;
    string name;
    string gender;
    float salary;
    int rate; //ប្រាក់កម្រៃក្នុងមួយម៉ោង
   int hour; //ម៉ោងធ្វើការ
     public :
     void input (){
        cout<<"Enter ID :"<<id<<endl;
        cin>>id;
        cout<<"Enter Name :"<<name<<endl;
        cin>>name;
        cout<<"Enter Gender :"<<gender<<endl;
        cin>>gender;
        cout<<"Enter Salary :"<<salary<<endl;
        cin>>salary;
        cout<<"Enter Rate :"<<rate<<endl;
        cin>>rate;
        cout<<"Enter Hour :"<<hour<<endl;
        cin>>hour;
     }
     float Income(){
       float Income = salary + (rate*hour);
      return Income;
     }
     void output(){
        cout<<"ID :"<<id<<endl;
        cout<<"Name :"<<name<<endl;
        cout<<"Gender :"<<gender<<endl;
        cout<<"Salary : $"<<salary<<endl;
        cout<<"Rate :"<<rate<<endl;
        cout<<"Hour :"<<hour<<endl;
     }
     int getId(){
        return id;
     }
     string getName(){
        return name;
     }
     string getGender(){
        return gender;
     }
     float getSalary(){
        return salary;
     }
     int getRate(){
        return rate;
     }
     int getHour(){
        return hour;
     }
};

    int main(){
        Worker work[20];
        int n,op;
        do{
            cout<<"1. input"<<endl;
            cout<<"2. output"<<endl;
            cout<<"3. income"<<endl;
            cout<<"4. search"<<endl;
            cout<<"5. Maximun income"<<endl;
            cout<<"6. Minimun income"<<endl;
            cout<<"7. Equal income"<<endl;
            cout<<"8. Sort"<<endl;
            cout<<"9. Sum"<<endl;
            cout<<"10. Update"<<endl;
            cout<<"11. Insert"<<endl;
            cout<<"12. Delete"<<endl;
            cout<<"Enter your option :"<<endl;
            cin>>op;
            switch(op){
               case 1:{
                  cout<<"Enter n "<<endl;
                  cin>>n;
                  for(int i=0; i<n ; i++){
                     work[i].input();
                  }
                  break;
               }
               case 2:{
                  for(int i=0; i<n; i++){
                     work[i].output();
                  }
                  break;
               }
               case 3:{
                  for(int i=0; i<n; i++){
                     cout<<"Income of worker"<<work[i].getName()<<" : $"<<work[i].Income()<<endl;
                  }
                  break;
               }
               case 4:{
                  int key;
                  int check=0;
                  cout<<"Enter ID to search :"<<endl;
                  cin>>key;
                  for(int i=0; i<n; i++){
                     if(key == work[i].getId()){
                        work[i].output();
                        check=1;
                        break;
                     }
                  }
                  if(check == 0){
                     cout<<"Worker not found"<<endl;
                  }
                  break;
               }
               case 5: {
                  float maxIncome = work[0].Income();
                  for (int i = 1; i < n; i++) {
                     if (work[i].Income() > maxIncome) {
                        maxIncome = work[i].Income();
                     }
                  }
                  cout << "Maximum income: $" << maxIncome << endl;
                  break;

               }
               case 6:{
                  float minIncome = work[0].Income();
                  for (int i = 1; i < n; i++) {
                     if (work[i].Income() < minIncome) {
                        minIncome = work[i].Income();
                     }
                  }
                  cout << "Minimum income: $" << minIncome << endl;
                  break;
               }
               case 7:{
                  float income1, income2;
                  cout << "Enter first income: ";
                  cin >> income1;
                  cout << "Enter second income: ";
                  cin >> income2;
                  if (income1 == income2) {
                     cout << "The two incomes are equal." << endl;
                  } else {
                     cout << "The two incomes are not equal." << endl;
                  }
                  break;
               }
               case 8:{
                  for (int i = 0; i < n - 1; i++) {
                     for (int j = 0; j < n - i - 1; j++) {
                        if (work[j].Income() > work[j + 1].Income()) {
                           Worker temp = work[j];
                           work[j] = work[j + 1];
                           work[j + 1] = temp;
                        }
                     }
                  }
                  cout << "Workers sorted by income:" << endl;
                  for (int i = 0; i < n; i++) {
                     work[i].output();
                  }
                  break;
               }
               case 9:{
                  float sumIncome = 0;
                  for (int i = 0; i < n; i++) {
                     sumIncome += work[i].Income();
                  }
                  cout << "Total income of all workers: $" << sumIncome << endl;
                  break;
               }
               case 10:{
                  int key;
                  int check=0;
                  cout<<"Enter ID to update :"<<endl;
                  cin>>key;
                  for(int i=0; i<n; i++){
                     if(key == work[i].getId()){
                        cout<<"Enter new details for worker "<<work[i].getName()<<":"<<endl;
                        work[i].input();
                        check=1;
                        break;
                     }
                  }
                  if(check == 0){
                     cout<<"Worker not found"<<endl;
                  }
                  break;
               }
               case 11:{
                  int key;
                  cout<<"Enter ID to insert :"<<endl;
                  cin>>key;
                  for(int i=n; i>key; i--){
                     work[i] = work[i-1];
                  }
                  n++;
                  cout<<"Enter details for new worker:"<<endl;
                  work[key].input();
                  cout<<"Worker inserted successfully"<<endl;
                  break;
               }
               case 12:{
                  int key;
                  int check=0;
                  cout<<"Enter ID to delete :"<<endl;
                  cin>>key;
                  for(int i=0; i<n; i++){
                     if(key == work[i].getId()){
                        for(int j=i; j<n-1; j++){
                           work[j] = work[j+1];
                        }
                        n--;
                        check=1;
                        break;
                     }
                  }
                  if(check == 0){
                     cout<<"Worker not found"<<endl;
                  } else {
                     cout<<"Worker deleted successfully"<<endl;
                  }
                  break;
            }
         }
        } while(op != 12);

        
        return 0;
    }
 