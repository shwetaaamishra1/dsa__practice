#include<iostream>
using namespace std;

void mergesort(int arr[],int start,int end)
{
    if(start==end)
    return;
    //divide
    int mid=start+(end-start)/2;
    //left side divide
    mergesort(arr,start,mid);
    //right side divide
    mergesort(arr,mid+1,end);

    merge(arr,start,mid,end);
}

void merge(int arr[],int start,int mid,int end){
    //creation of temporary array

    vector<int>temp(end-start+1);
    int left=start,right=mid+1,index=0;
    while(left<=mid && right<=end)
    {
        if(arr[left]<=arr[right]){
            temp[index]=arr[left];
            left++;
            index++;
        }
        else{
            temp[index]=arr[right];
            right++;
            index++;
        }
        while(left<=mid){
            temp[index]=arr[left];
            index++;
            left++;

        }
        while(right<=end){
            temp[index]=arr[right];
            index++;
            right++;

        }

    }
    index=0;
    while(start<=end){
        arr[start]=temp[index];
        start++;
        index++;
    }

}

int main(){
    int arr[]={6,4,76,8,8,4,2,1};
    mergesort(arr,0,7);
}