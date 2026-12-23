#include<iotream>
using namespace std;

class Area{
    public:
    calculateArea(int r){
        return 3.14*r*r;
    }
    calculateArea(int l,int b){
        return l*b;
    }
};

int  main(){
    Area a1;
    a1.calculateArea(5);
    a1.calculateArea(4,5);// yhe eror in function overloading is in compile time
}

#include<ostream>
using namespace std;

class Complex{
    int real ,img;

    Complex(){

    };

    Complex(int real,int img){
        this->real=real;
        this->img=img;
    }

    void display(){
        cout<<real<<"+i"<<img;
    }
    //with the help of copy constructor
    Complex operator  +(Complex &c){
        Complex ans;
        ans.real=rea+c.real;
        ans.img =img+c.img;
        return ans;
    }
};

int main(){

    Complex c1(3,4);
    Complex c2(4,5);

    Complex c3=c1+c2;//
    c3.display();

}


//virtual function

#include<iostream>
using namespace std;
//here we had same function name and that was call but without virtual hu hu is printed because decided on compile time whereas virtual decides on run time

class Animal{
    public:
    //pure virtual function
    //virtual void speak()=0;abstract class we cannot create its direct object
    
    virtual void speak(){
        cout<<"hu-hu";
    }
};

class Dog:public Animal{
    public:
    void speak(){
        cout<<"bark";
    }

    // void roti(){
    //     cout<<"hello";
    // }
};
class Cat:public Animal{
    public:
    void speak(){
        cout<<"meow";
    }

    // void roti(){
    //     cout<<"hello";
    // }
};

int main(){
    // Animal *a1;
    // a1=new Dog();
    // a1->speak();
    // // a1->roti();is not giving answer because roti is not present in animal class and *p is of animal type

    // why pointer and not normal method  
    Animal *p;
    vector<Animal*>animals
    animals.push_back(new Dog());
    animals.push_back(new Cat());
    animals.push_back(new Animal());
    animals.push_back(new Dog());
    animals.push_back(new Cat()); //stores address

    for(int i=0;i<animals.size();i++){
        p=animals[i];
        p->speak();                                     
    }

}
