#include<iostream>
#include<vector>
using namespace std;
void seconlargest(vector<int> arr){
    int large=arr[0];
    int secondlarge;
    int i=1;
while(i<arr.size()){
 if (arr[i]>large){
    secondlarge= large;
    large= arr[i];
 }
 i++;
}
cout<<secondlarge;

}

int main(){

vector<int> arr = {2,4,5,1,5,75,23,4,45,76};
seconlargest(arr);
}
