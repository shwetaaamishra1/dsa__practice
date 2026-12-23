#include<iostream>
using namespace std;

//  class exception{
//     protected:
//     string msg;

//     public:
//     exception(string msg){
//         this->msg=msg;
//     }
//     void what(){
//         return msg;
//     }
// };

// class runtime_error:public exception{
//     public:
//     runtime_error(const string &msg):exception(msg);//const because no change in the string should not change and excetion constructor is called
// };
class InvalidAmtErr:public runtime_error{
    public:

    InvalidAmtErr(const string &msg):runtime_error(msg){};
}
class Customer{
    String name;
    int acc_no,bal;

    public:
    Customer(String name,int acc_no,int bal){
        this->name=name;
        this->bal=bal;
        this->acc_no=acc_no;
    };

    //deposit
    void deposit(int amount){
        if(amount>0){
            bal+=amount;
            cout<<"amount deposited successfully";
        }else{
            bal+=amount;
            throw runtime_error("amount should be grater than 0");// it is an object and  call the default constructr of un time
        }
    }
    //withdraw
    void withdraw(int amount){
        if(amount>0&&amount<=bal){
            bal-=amount;
            cout<<"amount is debited successfully";
        }elseif (amount<0){
            throw InvalidAmtErr("amount is not there in acc");

        }
        else{
            throw runtime_error("your balance is low");
        }
    }

};
int main(){
    Customer c1("rohit",50000,100000);
    try{
    c1.deposit(10000);
    c1.withdraw(600000000);
    c1.deposit(100);
    }catch(const runtime_error &e){
        cout<<"exception occured"<<e.what();
    }
    catch(const bad_alloc &e){
        cout<<"exception occured"<<e.what()<<endl;
    }
    catch(...){
        cout<<"exception occured";
    }

}

//Example 2

#include<iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    // if(b==0){
    //     cout<<"divided by zer is not possible";
    //     return 0;
    // }
    try{
        if{
        int b==0;
        throw cout<<" divide by 0 is not possible";
        int c=a/b;
        cout<<c<<endl;
    }
    catch(const char *e){
        cout<<"exception occured"<<endl;
    }
    //int c=a/b;//4/0=0 we were not able to handl the exception in online compiler gives run time error
    // cout<<c<<endl;
}

//example 3
#include<iostream>
#include<exception>
using namespace std;
// class exception{
//     protected:
//     string msg;

//     public:
//     exception(string msg){
//         this->msg=msg;
//     }
//     void what(){
//         return msg;
//     }
// };
int main(){
    try{
    int *p=new int [100000000];
    cout<<"memory alloocation is successfull";
    delete []p;
    }
    catch(const exception &e){
        cout<<"exception occured"<<e.what()endl;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      
    }
}