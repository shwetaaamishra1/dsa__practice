#include<iostream>
using namespace std;

void parenthesis(int n,int l,int r,vector<vector<string>> &ans,vector<string> &temp){


    //left parenthesis ko add karna hai 
    if(l<n){
    temp.push_back("(");
    parenthesis(n,l+1,r,ans,temp);
    temp.pop_back();
    }

    //right parenthess ko add karna hai
    if(l>r){
    temp.push_back(")");
    parenthesis(n,l,r+1,ans,temp);
    temp.pop_back();

    }
}

int main(){
    vector<vector<string>> ans;
    vector<string> temp;
    int n,l,r;
    cin>>n;
    paenthesis(n,0,0,ans,temp);
}


//subset sums

#include<iostream>
using namespace std;

void subset(int arr,int index,int n,int sum){

    //Base case
    if(arr[index]==n){
        return sum;
    }

    //if the index is to be added
    subset(arr,index+1,n,sum+=arr[index]);
    // if the index is not to be  added 

    subset(arr,index+1,n,sum);
}

int main(){
    int arr[]={3,4,5};
    int n=arr.size();
    int index,sum=0;
    subset(arr,index,n,sum);
}
//we have a target sum we have to find combinations that is equal to target sum

#include<iostream>
using namespace std;

bool targetSum(int arr,int n,int index , int target){

    //base case

    if(target==0){
        return 1;
    }
    if(index==n||target<0)
    return 0;
    // //if the element is added
    // targetSum(arr,n,index+1,target-arr[index]);

    // //if element is not to be added
    // targetSum(arr,n,index+1,target);
    return targetSum(arr,n,index+1,target-arr[index])||targetSum(arr,n,index+1,target);
}

int main(){
    int arr[]={3,4,5};
    int n=arr.size();
    int index;
    int target=5;
    targetSum(arr,ans,n,index,target)
    

}



