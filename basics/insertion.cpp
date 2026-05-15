#include <bits/stdc++.h>

using namespace std;
void solve(vector<int> &arr){//
    for(int i=1; i<arr.size(); i++){
        int curr= arr[i];
        
        for(int j= i-1; j>=0; j--){

        if(arr[j]>arr[j+1]){
        swap(arr[j],arr[j+1]);
        }
    }

    }
 }

int main() {
    vector<int> vi= {1 ,1 ,2 ,2 ,3 ,3 ,5 ,23 ,34 ,43 ,45 ,56};
    solve(vi);
    for(int i :vi){
        cout<<i<<" ";
    }



    
    return 0;
}