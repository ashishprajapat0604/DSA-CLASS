// #include <bits/stdc++.h>

// using namespace std;
//   bool bin(vector<vector<int>> &matrix ,int searchIndex , int target){
//              int s = 0;
//              int e= matrix[0].size();
//              while(s<=e){
//                 int m= (s+e)/2;
//                 if (target== matrix[searchIndex][m]){
//                     return true;
//                 }
//                 if(target<matrix[searchIndex][m]){
//                     e=m-1;
//                 }
//                 else{
//                     s=m+1;
//                 }
//              }
//              return false;
//      }



//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
    

              
//                 int starti= 0;
//                 int endi=matrix.size();
//                 int j= matrix[0].size()-1;
//                 while(starti<=endi){
//                 int midi= (starti +endi )/2;
//                 if(endi-starti ==1){
//                 if(target>matrix[starti][j]){
//                         return  bin(matrix, endi,target);
//                 }
//                 else{
//                     return bin(matrix,starti,target);
//                 }
//                 }

//                 if(target>matrix[midi][0]){
//                     if(target>matrix[midi][j]){
//                         starti = midi +1;
//                     }
//                     else{
//                         return bin(matrix,midi,target);
//                     }
//                 }
//                 else{
//                     endi = midi;
//                 }




//          return false;
//     }
//     }
// }
// int main() {
// //c
// cout<<"i'll dry run this letter ";
    
//     return 0;
// }