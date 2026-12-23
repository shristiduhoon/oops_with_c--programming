#include <iostream>
using namespace std;
class Person{
    public:
    void showperson(){
        cout<<"I am a person"<<endl;
    }
};
class Student:public Person{
    public:
    void showstudent(){
        cout<<"Hello student"<<endl;
    }
};
class Employee:public Student{
    public:
    void showemp(){
        cout<<"Hello employee"<<endl;
    }
};
int main(){
    Student s;
    s.showstudent();
    s.showperson();
    Employee e;
    e.showperson();
    e.showstudent();
    e.showemp();


}