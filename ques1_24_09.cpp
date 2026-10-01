# include<iostream>
using namespace std;
class Student{
    private:
    int roll;
    string name;
    double cgpa;
    public:
    Student(int r,string n){
        this->roll=r;
        this->name=n;
        cgpa=0.0;
    }
    Student(int r,string n,double c){
        this->roll=r;
        this->name=n;
        this->cgpa=c;
    }
    void updatecgpa(double cg){
        this->cgpa=cg;
    }
    class Address{
        public:
        string city;
        string state;
        Address(string c,string s){
            this->city=c;
            this->state=s;
        }
        void display(){
            cout<<"City: "<<city<<"\n";
            cout<<"State: "<<state<<"\n";
        }
    };

    void display(){
        cout<<"roll : "<<roll<<"\n";
        cout<<"name : "<<name<<"\n";
        cout<<"cgpa:"<<cgpa<<"\n";

    }


};
int main(){
    Student s[5]={Student(101, "Vikas"),
        Student(102, "Priya", 8.7),
        Student(103, "Rahul"),
        Student(104, "Sneha", 9.1),
        Student(105, "Karan")};

    s[0].updatecgpa(8.0);
    s[3].updatecgpa(9.0);
    for(int i=0;i<5;i++){
        cout<<"-----Student Deatils------\n";
        s[i].display();
    
    Student::Address address("Ghaziabad","uttarpradesh");
    address.display();
    }
}