#include<iostream>

using namespace std;

class Student{

private :

int id;

string name, gender;

float s1,s2,s3;

public:

void input(){

cout<<"Enter id : ";cin>>id;

cout<<"Enter name : ";cin>>name;

cout<<"Enter gender : ";cin>>gender;

cout<<"Enter score1(0->100): ";cin>>s1;

cout<<"Enter score2(0->100) : ";cin>>s2;

cout<<"Enter score3(0->100) : ";cin>>s3;

double total(){

return s1+s2+s3;

double average(){

return total()/3;

double avg=average();

if(avg>=90&&avg<=100){

return 'A';

}else if(avg>=80){

return 'B';

}else if(avg>=70){

return 'C';

}else if(avg>=60){

return 'D';

}else if(avg>=50){

return 'E';

}else{

return 'F';

cout<<"id: "<<id<<endl;

cout<<"name : "<<name<<endl;

cout<<"gendre : "<<gender<<endl;

cout<<"scorel : "<<s1<<endl;

cout<<"score2 : "<<s2<<endl;

cout<<"score3 : "<<s3<<endl<<endl;

cout<<"average is : "<<average()<<endl;

cout<<"grade is: "<<grade()<<endl;

Student st;

return 0;