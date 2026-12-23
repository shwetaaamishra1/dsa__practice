#include<iostream>
using namespace std;

void subset(int arr[],int index,int n,int target){
    //base case
    if(index==n){
        if(sum==0){
            return 1;
        }else{
            return 0;
        }
    }

    //left that is the number is taken an right refers that the umber is not taken
    subset(arr,index+1,n,target-arr[index])+
    subset(arr,index+1,n,target);
}

int main(){
    int arr[]={2,3,4,5};
    int index,target=7;
    int n=arr.size();
    subset(arr,index,n,target);

}

//target sum with repeated numbers allowed
//ex:target =8 and arr is [2,3,4]==so [2,2,2,2],[2,3,3],[4,4] all this are allowed

#include<iostream>
using namespace std;

void subsum(int arr,int n,int index,int sum){
    if(sum==0){
        return 1;
    }else{
        return 0;
    }

    //either the number is not taken or taken and repeated

    subsum(arr,n,index+1,sum);
    
    subsum(arr,n,index,sum-arr[index]);
}

int main(){
    int arr[]={2,3,4};
    int n=arr.sizeof();
    int index=0,sum=8;
    subsum(arr,n,index,sum);
}
