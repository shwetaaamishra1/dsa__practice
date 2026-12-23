//a array is given and we have to print its permutation combinations
//arr consist of all distinct values

#include<iostream>
using namespace std;

permut(int arr[],vector<vector<int>>&ans,vector<int>&temp,vector<bool>&visited){
    // base case

    for(i=0;i<visited.size();i++){
        if(visited[i]==0){
            visited[i]=1;
            temp.push_back(arr[i]);
            permut(arr,ans,temp,visited);
            visited[i]=0;
            temp.pop_back();
        }
    }
}

int main(){
    int arr[]={2,3,4};
    vector<vector<int>>ans;
    vector<int>temp;
    vector<bool>visited(0,arr.sizeof());
    permut(arr,ans,temp,visited);

}