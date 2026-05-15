#include <bits/stdc++.h>
using namespace std;
typedef map<int,int> mii;


void printmap(mii &mapp){
    // mii::iterator itr;
    for (auto p: mapp){
        cout<<p.first<<"  :"<<p.second<<endl;
    }
}

void printmap2(mii &mapp){
    for(mii:: iterator itr = mapp.begin(); itr!=mapp.end(); itr++){
        cout<<itr->first<<"  "<<itr->second <<endl;
    }
}

int main() {
    mii madmap;
    vector<int> arr ={0,1,2,3,4,5,2,3,1,0};
    for (int c:arr){
        madmap[c]++;
    }
    cout<<madmap.size()<<endl;
    printmap(madmap);

    return 0;
}