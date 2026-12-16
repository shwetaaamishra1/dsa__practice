#include<iostream>
using namespace std;

class Customer{
    string name;
    int acc_no,bal,age;
    //static is same in entire class
    static int tot_cus;
    statiint tot_bal;
    public:
    //  static int tot_cus;
    Customer(strng name,int acc_no,int bal,int age){
        this->name=name;
        this->acc_no=acc_no;
        this->bal=bal;
        this->age=age;
        tot_cus+=1;
        tot_bal+=bal;
    }

    static void accstatic (){ // cannot 
        cout<<"total number of customer"<<tot_cus
    }
    void display(){
        cout<<name<<acc_no<<bal<<endl;
        
    }
    void updateage(int age){
        if(age>0&&age<120){
            this->age=age;
        }else{
            cout<<"invalid age";
        }
    }
    void dis_tot(){
        cout<<tot_cus;
        cout<<tot_bal;
    }
    void deposit(int amount){
        if(amount>0){
            bal+=amount;
            tot_bal+=amount;

        }
        else{
            cout<<"inalid balance";
        }
    }
    void withdraw(int amount)
    {
        if(amount<=bal&&amount>0){
            bal-=amount;
            tot_bal-=amount;
        }
    }
    int Customer::tot_cus=0
};


int main(){
    Customer a1("rohit",1,100,3);
    Customer a2("Mohit",2,200);
    a1.display();
    a2.display();
    Customer a3("mohan",3,789);
//     a3.display();
//     a2.display();//now we have 3 objects

//     //for static member we can access directly without creaing its object;
//     // Customer::tot_cus;//for this static member is to be inside public for private we need to use static member fn;
//  Customer:: accstatic();
    

}