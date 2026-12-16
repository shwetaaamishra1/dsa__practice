#include<iostream>
using namespace std;

class Customer{
    string name;
    int acc_no;
    int balance;
    int *roi;

    public:
    // Default constructor
    Customer(){
       // cout<<"hello constructor";
       name ="Rohit";
       acc_no =5;
       bal=100;
       roi=new int [100];   
        
    }
    //paremeterized constructor
    // Customer (string a,int b,int c){
    //     name=a;
    //     acc_no=b;
    //     bal=c;
    // }
    //this pointer is the pointer that points to the object that is created
    Customer (string name,int acc_no,int bal){
        this->name=name;
        this->acc_no=acc_no;
        this->bal=bal;
    }
    //constuctor overloading
    Customer(string a,int b){
        name=a;
        acc_no=b;
        bal=90;
    }

    //inline constructor
    // inline Customer(string a,int b,int c):name(a),acc_no(b),bal(c){

    // }
    //copy constructor

    void display(){
        cout<<name<<""<<acc_no<<""<<bal<<" ";
    }
};
int main(){
    Customer  A1;
    Customer a2("rohit",10,5000);
    Customer a3("mohit",35);
    A1.display();
    a2.display();
}