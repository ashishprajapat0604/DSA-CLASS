#include<iostream>
#include<vector>
using namespace std;

// #define k(n,f) keerat(n,f)
#define loop(i,n) for (int i=0; i<n.size(); i++)


int main()
{
    vector<int> a(6);
    loop(i,a){
        cin>>a[i];
    }
    
    for(int i=0, j= a.size()-1; i<=j; i++ ,j--){
        swap(a[i],a[j]);
    }
    loop(i,a);
    
}