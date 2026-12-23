#include <iostream>
using namespace std;
class Complex{
    public:
    int real,img;
    Complex(int r,int c){
        real=r;
        img=c;
    }
    void operator-(){
        real=-real;
        img=-img;
    }
    void display(){
        cout<<real<<" + "<<img<<"i"<<endl;
    }
    Complex operator+(Complex c){
        return Complex(real+c.real,img+c.img);
    }

};
int main(){
    Complex c1(7,5);
    Complex c2(8,16);
    Complex c3=c1+c2;
    c3.display();
    -c2;
    c2.display();

}
