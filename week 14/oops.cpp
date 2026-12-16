//classes and object
#include<iostream>
using namespace std;
class Student{
    public://every body can access it default is private
    String name;
    int age,roll_no;
    String grade;

};
int main(){
    Student s1;
    s1.name="Krishna";
    s1.age=10;
    s1.roll_no=123;
    s1.grade="a+";

    Student s2;
    s2.name="ram";
    s2.age=20;
    s2.roll_no=345;
    s2.grade="A+";
}

//getters and setters
#include<iostream>
using namespace std;
class Student{
   
    String name;// cannot  be accessed outside the class only inside the class it can be accessed
    int age,roll_no;
    String grade;
    public:
    void set_name(string s){
        if(s.size()==0){
            cout<<"invalid name";
            return;
        }
        name=s;
    }
     void set_age(int a){
        
        age=a;
    }
     void set_rollnumber(int  r){
        roll_no=r;
    }
     void set_grade(string g){
        grade=g;
    }
    void getname(){
        cout<<name<<endl;
    }
    void getage(){
        cout<<age<<endl;
    }
    void getrollno(){
        cout<<roll_no<<endl;
    }
    void getgrade(){
        cout<<grade<<endl;
    }

};
int  main(){
    Student s1;
    s1.set_name("kanha");
    s1.set_age("32");
    s1.set_rollno("123");
    s1.set_grade("A+");
    s1.getname();
    s1.getage();
    s1.getrollno();
    s1.getgrade();

}
//empty cllass

#include<iostream>
using namespace std;

class a {
    //if nthing still one byte is taken by class known as empty class
    int b;//4 byte
    //int c;8 byte
    //int d;12byte
    char c;//concept if padding
    double e;

};

int main()
{
    a obj;
    cout<<sizeof(obj)<<" ";
}


#include<iostream>
using namespace std;

class Student 
{
    public:
    string name;
    int age,roll_no;
    string grade;

};

int main(){
    Student *=new Student;
    (*s).name="Rohit";
    (*s).age=10;
    (*s).roll_no=10;
    (*s).grade="A++";

    cout<<s<<name<<" ";
}