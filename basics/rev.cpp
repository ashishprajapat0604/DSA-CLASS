#include <bits/stdc++.h>

using namespace std;
void isPalindrome(string s) {
        string valid ="";
       for(char c:s){
        int noc = int(c);
       if((c>='A' &&c<='Z')|| (c>='a'&& c<='z' )|| (c>='0' && c<='9')){
            valid+=c;
        }
       } 

        for(char &c:valid){
       if (c>='A' && c<='Z'){
            c= c+32;
        }
    }
       cout<<valid;
    // for(int i=0,j=valid.length()-1; i<=j; i++,j--){
    //     if(valid[i]!=valid[j]){
    //         return false;
    //     }
    // }

    // return true;
    }

int main() {
// solve();
    string str ="A man, a plan, a canal: Panama";
    isPalindrome(str);
    return 0;
}
