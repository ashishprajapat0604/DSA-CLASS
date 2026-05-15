#include <bits/stdc++.h>

using namespace std;
int solve(vector<int> arr,int target){//
 
    int l= 0;
    int h= arr.size();
    
    while(l<h ){
        int m = l+ (h-l)/2;

        if(arr[m]==target){
        return m;
        }
        else if(arr[m]<target){
            l= m+1;
        }
        else{
            h=m;
        }
    }
    return -1;
 }

int main() {
vector<int> arr={2,4,5,6,34,45,67,78,78};
 cout<<"index is"<<solve(arr,7);
    
    return 0;
}