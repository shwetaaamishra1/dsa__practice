// #include<iostream>
// using namespace std;
//single inheritance
// class Human{
//     protected:
//     string name;
//     int age;

//     public:
//     void work(){
//         cout<<"i am working";

//     }
//     Human(int name,age){
//         this->name=name;
//         this->age=age;
//     }
//     void display(){
//         cout<<name<<" "<<age;    }
// };
// class Student: public Human{
//     int roll_no,fees;
//     public:
//     Student(string name,int age,int roll_no,int fees):Human(name,age){
    
//         this->roll_no=roll_no;
//         this->fees=fees;
//     }
//     void display(){
//         cout<<name<<age<<roll_no<<fees<<endl;
//     }

// };
// int main(){
//     Student a1("kanha",12,21,3999);
//     a1.work();
//     a1.display();
// }


//multilevel inheritance in this there is  a sequential chain of inheritance whre on inherits other while some classs inherits the one who inherited some one already
#include<iostream>
using namespace std;
class Person
{
    protected:
    string name;
    public:
    void introduce(){
        cout<<"hello my name is :"<<name<<endl;

    }
};
class Employee:public Person{
    protected :
    int salary;
    public :
    void monthly_salary(){
        cout<<"my monthly salary is"<<salary<<endl;

    }
};
class Manager:public Employee{
    public:
    string dept;
    Manager(string name,int salary,string dept){
        this->name=name;
        this->salary=salary;
        this->dept=dept;

    }
    void work(){
        cout<<"i am leading the department"<<dept<<endl;
    }
};
int main(){
Manager a1("rohit",2000000,"finane");
a1.monthly_salary();
a1.introduce();
// a1.salary=10 cannot be changed because protected

}

//multiple inheritance

#include<iostream>
using namespace std;

class Engineer{
    public:
    string specification;

    void work(){
        cout<<"i have specialization in"<<specification;

    }

};

class Youtuber
{
    public;
    int subs;
    //content creator
    void cc(){
        cout<<"i have "<<ubs<<endl;
    }
};

class CodeTeacher :public Engineer,public Youtuber{
    public:
    string name;
    CodeTeacher(string name,string specification,int subs){
        this->name=name;
        this->specialization=specialization;
        this->subs=subs;

    }
    void show(){
        cout<<"my name is "<<name;
        work();
        cc();
    }
}

int main(){
    CodeTeacher a1("rohit","cse",4000000);
    a1.show();

}

//hirarical inheritance

class Human{
    protected:
    string name;
    int age;

    public:
    Human(){

    };
    void work(){
        cout<<"i am working";

    }
    Human(int name,age){
        this->name=name;
        this->age=age;
    }
    void display(){
        cout<<name<<" "<<age;    }
};
class Student: public Human{
    int roll_no,fees;
    public:
    Student(string name,int age,int roll_no,int fees):Human(name,age){
    
        this->roll_no=roll_no;
        this->fees=fees;
    }
    void display(){
        cout<<name<<age<<roll_no<<fees<<endl;
    }

};
class Teacher:public Human{
    int salary;
    public:
    Teacher(int salary,string name ,int age ){
        this ->salary=salary;
        this->name=name;
        this->age=age;

    }
    void display(){
        cout<<name<<age<<salary;
    }
}
int main(){
    Student a1("kanha",12,21,3999);
    a1.display();
    Teacher a2(4652865,"mohan",12);//du not present of default constructor would not work
}


//hybrid inheitence

#include<iostream>
using namespace std;


class Student{
    public:
    void print(){
        cout<<"i am a student"<<" ";
    }
};

class Boy:public Student,public Male{
    public:
    void boyprint(){
        cout<<"i am a boy";
    }
};
class Girl:public Student,public Female{
    public:
    void girlprint(){
        cout<<"i am a girl";
    }
};


class Male{
    public:
    void maleprint(){
        cout<<" i am male";
    }
};

class Female{
    public:
    void femaleprint(){
        cout<<" i am female";
    }
};

int main(){
    girl g1;
    g1.girlprint();
}

//multipath inheritance
#include<iostream>
using namespace std;

class Human{
    public:
    string name;
    void display(){
        cout<<"my name is"<<name;
    }
}

class Engineer:public virtual Human{
    public:
    string specification;

    void work(){
        cout<<"i have specialization in"<<specification;

    }

};

class Youtuber:public virtual Human
{
    public;
    int subs;
    //content creator
    void cc(){
        cout<<"i have "<<ubs<<endl;
    }
};

class CodeTeacher :public Engineer,public Youtuber{
    public:
    int salary;
    CodeTeacher(){

    }
    CodeTeacher(string name,string specification,int subs,int salary){
        this->name=name;
        this->specialization=specialization;
        this->subs=subs;
        this->salary=salary;

    }
   
};

int main(){
    // CodeTeacher a1("rohit","cse",4000000,879990);// in this it gats multiplee name by multiple path
    a1.show();

}
