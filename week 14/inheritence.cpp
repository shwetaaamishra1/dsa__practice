#include<iostream>
using namespace std;

class Human{
    private://in derive class it does not give accesss;
    int a;
    protected:
    int b;
    public:
    int c;
    void fun(){
        a=20;
        b=30;
        c=40;
    }
};
int main(){
    Human a1;
    // a1.a;not accessible
    //a1.b;not accessible

    a1.c;//is accessible;
    a1.fun();
}
//real life example of public private protected

#include<iostream>
using namespace std;

class Human{
    public:
    string name;
    int age,weight;

};

class Student:public Human{
    int roll_no,fees
};

int main(){
    Student A;
    //A.name="rohit" will not wok
}
//example;

class Human{
    string Religion,color;// in private as a good coder not necessary o be known to eeryone'
    protected://if this is protected or public child class can access it;
    string name;
    int age,weight;

};

//for protected derved class;

class Student:protected Human{
    private:
    int roll_no,fees;
    public:
    void fun(string n,int a,int w){
        name=n;
        age=a;
        weight=w;
    }
    void display(){
        cout<<name<<age<<weight;
    }
};

int main(){
    Student A;
    //A.name="rohit" will not wok
    A.fun("rohit",12,34);
}
//for private derived  class  


class Student:private Human{
    private:
    int roll_no,fees;
    public:
    void fun(string n,int a,int w){
        name=n;
        age=a;
        weight=w;
    }
    void display(){
        cout<<name<<age<<weight;
    }
};

int main(){
    Student A;
    //A.name="rohit" will not wok
    A.fun("rohit",12,34);
}

//with the use of constructor;

class Human{
    string Religion,color;// in private as a good coder not necessary o be known to eeryone'
    protected://if this is protected or public child class can access it;
    string name;
    int age,weight;

};

//for protected derved class;

class Student:protected Human{
    private:
    int roll_no,fees;
    public:
   Student(string name,int age,int weight,int roll_no,int fees){
    this->name=name;
    this->age=age;
    this->weight=weight;
    this->roll_no=roll_no;
    this->fees=fees;
   }
   void display(){
    cout<<"name"<<name<<"age"<<age<<"weight"<<weight<<"roll_no"<<roll_no<<"fees"<<fees;
   }
};

int main(){
    Student A;
    //A.name="rohit" will not wok
    // A.fun("rohit",12,34);
    Student("kanha",1,35,12,3500);
}