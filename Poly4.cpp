#include <iostream>
using namespace std;

class Person{
public:
    string name;
    void getPerson(){
        cout<<"Enter name: ";
        cin>>name;
    }
};

class Student:virtual public Person{
public:
    int roll;
    void getStudent(){
        cout<<"Enter roll number: ";
        cin>>roll;
    }
};

class Staff:virtual public Person{
public:
    string dept;
    void getStaff(){
        cout<<"Enter department: ";
        cin>>dept;
    }
};

class TeachingAssistant:public Student,public Staff{
public:
    void display(){
        cout<<"\n<<<Teaching Assistant Details>>>\n";
        cout<<"Name: "<<name<<endl;
        cout<<"Roll: "<<roll<<endl;
        cout<<"Department: "<<dept<<endl;
    }
};

int main(){
    TeachingAssistant t;
    t.getPerson();
    t.getStudent();
    t.getStaff();
    t.display();
}

