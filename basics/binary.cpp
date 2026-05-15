#include<bits/stdc++.h>
using namespace std;
typedef vector<int> vi;

int binarysearch(vi &arr , int target,int start,int end){
    if(start>end ){
        return -1;
    }
    int mid= start + (end-start)/2;
if(arr[mid]==target){
    return mid;
}
if(arr[mid]<target){
    return binarysearch(arr,target,mid+1,end);
}
else{
    return binarysearch(arr,target,start,mid-1);
}
}


 int main(){

    vector<int> v ={2,3,4,6,12,14,15,16,18,19};
    cout<<binarysearch(v,6,0,v.size()-1);

 }
 