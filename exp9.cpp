// # include <iostream>
// using namespace std;
// class Student{
//     public:
//     string name;
//     int roll;
//     int marks;
//     void input(){
//         cout<<"Enter name: ";
//         cin>>name;
//         cout<<"enter roll no.: ";
//         cin>>roll;
//         cout<<"enter marks: ";
//         cin>>marks;
//     }
//     void display(){
//         cout<<"Name: "<<name;
//         cout<<"\nRoll no.: "<<roll;
//         cout<<"\nMarks: "<<marks;

//     }
//     int getmarks() const{
//         return marks;
//     }

// };
// int main(){
//     int n;
//     cout<<"Enter no. of students: ";
//     cin>>n;
//     Student *students = new Student[n];
//     cout << "\nEnter Student Details: ";
//     for (int i = 0; i < n; i++) {
//         cout << "\nStudent " << i + 1 << ":\n";
//         students[i].input();
//     }

//     cout << "\nStudent details:\n";
//     for (int i=0;i<n;i++) {
//         cout << "\nStudent "<<i+1 <<":\n";
//         students[i].display();
//     }
//     Student *topper=&students[0];

//     for (int i=1; i<n;i++) {
//         if (students[i].getmarks()>topper->getmarks()) {
//             topper = &students[i];
//         }
//     }

//     cout << "\n\nStudent with Highest Marks:\n";
//     topper->display();
//     delete[] students;

//     return 0;
// }

#include<iostream>
using namespace std;

class ServiceRecord{
private:
    string serviceName;
    double serviceCost;

public:
    void readService(){
        cout<<"Enter Service Name: ";
        cin>>serviceName;

        cout<<"Enter Service Cost: ";
        cin>>serviceCost;
    }

    void displayService(){
        cout<<"Service Name: "<<serviceName<<endl;
        cout<<"Service Cost: Rs."<<serviceCost<<endl;
    }

    double getCost(){
        return serviceCost;
    }
};

class Vehicle{
private:
    string vehicleNumber;
    string ownerName;
    int serviceCount;
    ServiceRecord *services;

public:
    Vehicle(int count){
        serviceCount=count;
        services=new ServiceRecord[serviceCount];
    }

    void readVehicle(){
        cout<<"Enter Vehicle Number: ";
        cin>>vehicleNumber;

        cout<<"Enter Owner Name: ";
        cin>>ownerName;

        cout<<"\nEnter Service Details:\n";

        for(int i=0;i<serviceCount;i++){
            cout<<"\nService "<<i+1<<":\n";
            services[i].readService();
        }
    }

    void displayVehicle(){
        double totalBill=0;

        cout<<"\nVehicle Number: "<<vehicleNumber<<endl;
        cout<<"Owner Name: "<<ownerName<<endl;

        cout<<"\nService Records:\n";

        for(int i=0;i<serviceCount;i++){
            services[i].displayService();
            totalBill+=services[i].getCost();
        }

        cout<<"\nTotal Service Bill: Rs."<<totalBill<<endl;
    }

    ~Vehicle(){
        delete[] services;
        cout<<"\nMemory Released Successfully"<<endl;
    }
};

int main(){
    int count;

    cout<<"Enter Number of Services: ";
    cin>>count;

    Vehicle *v=new Vehicle(count);

    v->readVehicle();
    v->displayVehicle();

    delete v;

    return 0;
}