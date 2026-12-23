//problem 1 remaining

#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2};
    vector<vector<int>> ans;
    vector<int> temp;
    subseq(arr,0,n,ans,temp);

}
void suseq(int arr[],int index,int n,vector<vector<int>> &ans,vector<int>temp)
{
    //base  case
    if(index==n){
        ans.push_back(temp);
        return ans;
    }
    //no
    subseq(arr,index+1,n,ans,temp);
    
    //yes

    temp.push_back(arr[index]);
    subseq(arr,index=1,n,ans,temp);              
}