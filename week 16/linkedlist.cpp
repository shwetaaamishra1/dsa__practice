#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int value){
        data=value;
        next=NULL;
    }

};
int main(){
    Node *head;
    head=new Node(4);//add of value 4 goes in head pointer
    cout<<head->data<<endl;
    cout<<head->next<<endl;

    //insert the node at the begining
    for(int i=0;i<5;i++){

        //linkedlist doesnot exist 
        if(head==NULL){
            head=new Node(arr[i]);

        }
        //linkedlist exist
        else{
            Node *temp;
            temp =new Node(arr[i]);
            temp->next=head;
            head=temp;
        }
    }

    //to print the value of the arr
    Node *temp;
    while(temp!=NULL){// while(temp) till the time temp exist                                                                                                                                                                                                                                                                                                                                    
        temp=head;
        cout<<temp->data<<endl;
        temp=temp->next;

    }

}


//insert at end
class Node{
    public:
    int data;
    Node * next;

    Node(int value){
        data=value;
        next=NULL;
    }

};
int main(){
    Node *head,*tail;
    head=tail=NULL;
    int arr[]={2,3,4,5,6};
    for(i=0;i<5;i++){
        //ll is emptyor ll exist
        if(heal==NULL){
            head=new Node(arr[i]);
            tail=head;
        }else{
            tail->next=new Node(arr[i]);
            tail=tail->next;
        }
    }
    Node *temp;
    temp=head;
    while(temp){
        cout<<temp->data;
        temp=temp->next;
    }
}

//add the node at the end using recursion\

class Node{
    public:
    int data;
    Node * next;

    Node(int value){
        data=value;
        next=NULL;
    }

};

Node* createLL(int arr[],int index ,int size){
    //base case

    if (index==size){
        return NULL;
    }
    Node *temp;
    temp=new Node(arr[index]);
    temp->next=createLL(arr,index+1,size);

    return temp;
}
int main(){
    Node *head;
    head=null;
    int arr[]={2,4,6,8};
    head=createLL(arr,0,5);
}

//adding a node in the begining

class Node{
    public:
    int data;
    Node *next;
    
    Node(int value){
        data=value;
        next=NULL;
    }
};
createLL(int arr[],int index,int size,int *prev){
    //base case
    if(index==size){
        return prev;
    }
    Node *temp;
    temp=new Node(arr[index]);
    temp->next=prev;
    return createLL(arr,index+1,size,temp);
}

int main(){
    Node *head;
    head=NULL;

    int arr[]={2,4,6,8,10};
    head=createLL(arr,0,5,head);

    Node *temp;
    temp=head;

    while(temp){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
}


//insert node at particular index

class Node{
    public:
    int data;
    Node*next;

    Node(int value){
        data=value;
        next=NULL;
    }
};


int main(){
    int arr[]={2,3,3,4,5,6};
    int index,size,pos=2,val=30;
    Node *temp=head;
    x--;
    while(x--){
        temp=temp->next;
    }

    Node *temp2=new Node(val);
    temp->next=temp->next;
    temp->next=temp2;

    //to print
    Node *temp;
    temp=head;
    while(temp){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
}