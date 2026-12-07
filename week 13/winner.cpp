class Solution{
    public:

    int winner(vector<bool>&person,int n,int index,int person_left,int k)
    {
        if(person_left==1)
        {
            for(int i=0;i<n;i++)
            {
                if(person[i]==0)
                return i;
            }
        }
        //find pos to kil
        int kill=(k-1)%person_left;

        while(kill--)
        {
            index=(index+1)%n;
            while(person[i]==1)
            index=(index+1)%n;//skip the person

        }
        person[index]=1;
        //next alive pos
        while(person[index]==1)
        index=(index+1)%n;
        
        winner(person,n,index,person_left-1,k);
    }
int findthewinner(int n,int k){
    vector<bool>person(n,0);
    return winner(person,0,n,k)+1;
}
}


// a more optimized approach to the Josephus agoriithm it states that kill the person at k step and pass the gn to next person

class Solution{
public:
    int winner(int n,int k){
        if(n==1){
            return 0;
        }
        return (winner(n-1,k)+k)%n;// +k because difference of 3 and mod n because it should not exceed the limit of n
    }
    int main(){
        return winner(n,k)+1;
    }
};