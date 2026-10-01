#include <iostream>
#include <memory>
using namespace std;

class Student {
private:
    string name;

public:
    Student(string n){
        name=n ;
    }

    void display() {
        cout << "Student Name: " << name << endl;
    }

    ~Student() {
        cout << "Destructor called"<< endl;
    }
};

int main() {
    // Using unique_ptr
    unique_ptr<Student> s1 = make_unique<Student>("Shristi");
    s1->display();
    // Using shared_ptr
    shared_ptr<Student> s2 = make_shared<Student>("Duhoon");
    cout << "Reference Count after sharing : " << s2.use_count() << endl;
    s2->display();

    
    shared_ptr<Student> s3 = s2;
    cout << "Reference Count after sharing: "
    << s2.use_count() << endl;
    s3->display();
    
    // cout<<"\nUse count: "<< s2.use_count() << endl;

    return 0;
}