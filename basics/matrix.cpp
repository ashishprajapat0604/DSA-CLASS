#include<bits/stdc++.h>
using namespace std;
void matrixfiller(vector<vector<int>> &arr){

    for(int i=0; i<arr.size(); i++){
        for(int j=0; j<arr[0].size(); j++)
        {
            cin>>arr[i][j];
        }
    }

    for(int i=0; i<arr.size(); i++){
        for(int j=0; j<arr[0].size(); j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }
    
}

int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>> mat(m,vector<int>(n));
    matrixfiller(mat);
}