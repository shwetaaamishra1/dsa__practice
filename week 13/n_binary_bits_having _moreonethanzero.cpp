class Solution{
    public:
    void find(int N,vector<string>&ans,string &temp,int zero,int one)
    {
        if(temp.size()==N)
        {
            ans.push_back(temp);
            return;
        }
        //to do in  decrasing order
         //to add one or when one is equal to zero
        temp.push_back("1");
        find(N,ans,temp,zero,one+1);
        temp.pop_back();


        //zero add
        if(zero<one)
        {
            temp.push_back("0");
            find(N,ans,temp,zero+1,one);
            temp.pop_back();
        }
        // //to add one or when one is equal to zero
        // temp.push_back("1");
        // find(N,ans,temp,zero,one+1);
        // temp.pop_back();
    }

    vector<string> NbitBINary(int N)
    {
        vector<string> ans;
        string temp;
        find (N,ans,temp,0,0);
        return ans;
    }
}


//for number of zero greater than one and starting from 1 

#include<iostream>
using namespace std;
void findNum(int n,vector<String>&ans,String &temp,int one,int zero)
{
    if(temp.size()==n)
    {
        ans.push_back(temp);
        return;
    }

    if(temp.size()==0){
        temp.push_back("1");
         findNum(n,ans,temp,one+1,zero);
    }
    if(zero>one)
    {
        temp.push_back("1");
        findNum(n,ans,temp,one+1,zero);
        temp.pop_back();
    }
    //to add zero
    temp.push_back("0");
    findNum(n,ans,temp,one,zero+1);
    temp.pop_back();

}


void main(){
    vector<String> ans;
    String temp;
    int n;//size of bits ...4
    cin>>n;
    findNum(n,ans,temp,0,0);
}
