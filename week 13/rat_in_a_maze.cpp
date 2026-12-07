#include<iostream>
using namespace std;

int row[4]={-1,1,0,0};
int col[4]={0,0,-1,1};
String dir="UDLR";

bool valid(int i,int j,int n){
    return i>=0&&j>=0&&i<n&&j<n;
}
String total(int n,int i,int j,vector<vector<int>>&matrix,String &path,vector<String>&ans,vector<vector<bool>>&visited){
    if(i==n-1&&j==n-1){
        ans.push_back(path);
        return;
    }
    visited[i][j]=1;

    for(k=0;k<4;k++){
        if(valid(i+row[k],j+col[k],n)&&matrix[i+row[k]][j+col[k]]&&!visited[i+row[k]][j+col[k]]){
            path.push_back(dir[k]);
            total(n,i+row[k],j+row[k],matrix,path,ans,visited);
            path.pop_back();
        }
    }
    visited[i][j]=0;
}


int main(){
    vector<vector<int>>matrix={[1,0,0,0],
                            [1,1,0,1],
                            [1,1,1,1],
                            [1,1,1,1] }
    int n;
    cin>>n;                        
    vector<vector<bool>>visited(n,vector<bool>(n,0));
    vector<string>ans;
    String path;
    
        if(matrix[0][0]==0||matrix[n-1][n-1]==0)
        return ans;

        total(n,0,0,matrix,path,ans,visited);

}