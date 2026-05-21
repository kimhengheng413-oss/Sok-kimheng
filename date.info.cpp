#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    string name;
    int age;
    string gender;
    string position;
    double salary; 

public:
    // Input data
    void input() {
        cout << "Enter Employee ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Gender: ";
        cin >> gender;
        cout << "Enter Position: ";
        cin >> position;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    // show data
    void show() {
        cout << "\n--- Employee Information ---" << endl;
        cout << "ID       : " << id << endl;
        cout << "Name     : " << name << endl;
        cout << "Age      : " << age << endl;
        cout << "Gender   : " << gender << endl;
        cout << "Position : " << position << endl;
        cout << "Salary   : $" << salary << endl;
    }
};

int main() {
    Employee emp;
    emp.input();// បញ្ចូលទិន្នន័យ
    emp.show();// បង្ហាញទិន្នន័យ

    return 0;
}
