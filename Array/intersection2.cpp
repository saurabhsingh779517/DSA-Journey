#include <iostream>
#include <vector>
using namespace std;

int main(){
   
   int A[] = {1, 2, 2,3, 3, 4, 5, 6 };  
  int B[] = {2, 3, 3, 5, 6, 6, 7};  
  int i = 0;
  int j = 0;
  vector <int> ans ;
  int m = sizeof(A)/sizeof(A[0]);
  int n = sizeof(B)/sizeof(B[0]);

   while(i<m && j<n){

    if(A[i]<B[j]){
        i++;
    }else if(A[i]>B[j]){
        j++;
    } else{
        ans.push_back(A[i]);
        i++;
        j++;
    }
     
    

   }
   
   
   
   for(int i = 0; i<ans.size(); i++){
    cout<< ans[i]<<" ";
   } 
   
   
   
   
   
    return 0;
}