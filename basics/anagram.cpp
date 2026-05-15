#include <bits/stdc++.h>

using namespace std;
bool solve(string str1,string str2){//

    if(str1.length()!=str2.length()){
        return false;
    }
int freq[26]={0};

for(char i: str1){
    freq[i-'a' ]++;
}
for(char i: str2){
    freq[i-'a' ]--;
}

for(int c :freq){
    if(c!=0){
        return false;
    }

}

return true;

 }

int main() {

    string a="abc";
    string b="bac";
cout<<solve(a,b);
    
    return 0;
}