#inculde<iostream>
#include<fstream>

using namespace std;

// int main(){

//     //file ko open karna and file ko write karna
//     ofstream fout;
//     fout.open("zoom.txt");//either opens the file or if not present then creates in the same directory

//     fout<<"hello India";

//     fout.close();
// }

// int main(){
//     //to read we need if stream
//     ifstream fin;
//     fin.open("zoom.txt");
//     //to read 
//     char c;
//     c=fin.get();
//     while(fin.eof()){
//         cout<<c;
//         c=fin.get();
//     }
//     fin.close()

// }

// int main(){
//     vector<int>arr[5];
//     for(int i=0;i<5;i++){
//         cin>>arr[i];
//     }
//     //file open
//     ofstream fout;
//     fout.open("zero.txt");
//     fout<<"original data\n";
//     for(int i=0;i<5;i++)
//     fout<<arr[i]<<" ";

//     fout<<"\n Sorted Data\n";
//     sort(arr.begin(),arr.end());
//     for(int i=0;i<5;i++){
//         fout<<arr[i]<<" ";
//     }

//     fout.close();
// }

int main(){
    ofstream fout;
    fout<<open(z1.txt);
    fout<<"hello india\n";
    fout<<"hello rohit\n";
    fout<<"hello bhai\n";

    ifstream fin;
    fin.open("z1.txt");

    string line;

    while(getline(fin,line)){
        cout<<line<<endl;
    }
    fin.close();
}