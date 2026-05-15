#include<iostream>
#include<vector>
using namespace std;

typedef vector<int> vi;


vi prefix_sum(vi arr){
    vi pa;
    int sum=0;
    for(int i=0 ; i<arr.size(); i++){
       sum+=arr[i];
       pa.push_back(sum);
    }
    return pa;
}

int main(){
    vi rr= {1,2,3,4,5,6,7,8,9,10};
    vi r = prefix_sum(rr);
   
    
for (auto it= r.begin(); it!=r.end(); ++it){
    cout<<*it<<"  ";
}


}