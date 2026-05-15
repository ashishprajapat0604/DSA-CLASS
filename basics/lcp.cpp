#include <bits/stdc++.h>
using namespace std;
typedef vector<int> vi;


void solve(vector<string> &strs){//
 string first= strs[0];
 int len = first.length();
for (int i=1; i<strs.size(); i++){
    int j=0;
    string curr= strs[i];
    while(j<first.length() && j<curr.length()){
        if (first[j]==curr[j]){
            j++;
        }
        else{
            break;
        }
    }
    len= min(len,j);
}
cout<< first.substr(0,len);
 }

int main() {
vector<string> s ={"flower","flow","floyer" };
solve(s);
    return 0;
}