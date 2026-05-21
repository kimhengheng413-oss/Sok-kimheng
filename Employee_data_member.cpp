#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    string name;
    string gender;
    int hour;
    double salary;

public:
    // Default constructor
    Employee() {
        id = 121212;
        name = "kimheng";
        gender = "M";
        hour = 1;
        salary = 1000;
    }

    // Parameterized constructor
    Employee(int id, string name, string gender, int hour, double salary) {
        this->id = id;
        this->name = name;
        this->gender = gender;
        this->hour = hour;
        this->salary = salary;
    }

    // Input method
    void input() {
        cout << "Enter Employee id : ";
        cin >> id;
        cout << "Enter Employee name : ";
        cin >> name;
        cout << "Enter Employee gender : ";
        cin >> gender;
        cout << "Enter Employee hour : ";
        cin >> hour;
        cout << "Enter Employee salary : ";
        cin >> salary;
    }

    // Output method
    void output() {
        cout << "\n--- Employee Info ---" << endl;
        cout << "ID     : " << id << endl;
        cout << "Name   : " << name << endl;
        cout << "Gender : " << gender << endl;
        cout << "Hour   : " << hour << endl;
        cout << "Salary : $" << salary << endl;
    }

    // Setters
    void setId(int id) {  
        this->id = id;
     }
    void setName(string name) { 
        this->name = name;
     }
    void setGender(string gender) {
         this->gender = gender;
    }
    void setHour(int hour) { 
        this->hour = hour;
     }
    void setSalary(double salary) {
         this->salary = salary; 
    }

    // Getters
    int getId() { return id; }
    string getName() { return name; }
    string getGender() { return gender; }
    int getHour() { return hour; }
    double getSalary() { return salary; }
};

int main() {
    Employee emp;   // default constructor
    emp.output();

    Employee emp1(1212, "kimheng", "Male", 20, 3000); // parameterized constructor
    emp1.output();

    emp.input();   // user input
    emp.output();

    // Using setters
    emp.setId(1313);
    emp.setName("Mo Mo");
    emp.setGender("Female");
    emp.setHour(24);
    emp.setSalary(2000);

    // Using getters
    cout << "\n--- Updated Employee ---" << endl;
    cout << "ID     : " << emp.getId() << endl;
    cout << "Name   : " << emp.getName() << endl;
    cout << "Gender : " << emp.getGender() << endl;
    cout << "Hour   : " << emp.getHour() << endl;
    cout << "Salary : $"  << emp.getSalary() << endl;

    return 0;
}
