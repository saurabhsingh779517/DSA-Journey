# include<iostream>
# include <vector>
using namespace std;


int main(){
    
  int A[] = {1, 2, 2,3, 3, 4, 5, 6 };  
  int B[] = {2, 3, 3, 5, 6, 6, 7};  
  
  vector <int> vis(7,0);
   vector <int> ans ; 
    
   for(int i = 0; i<8; i++ ){
    for(int j = 0; j<7; j++){
        if(A[i] == B[j] && vis[j]==0 ){
            ans.push_back(A[i]);
            vis[j] = 1;
            break;
        }
        if(B[j] > A[i]) break;
    }
   }
    
   for(int i = 0; i<ans.size(); i++){
    cout<< ans[i]<<" ";
   } 
    
    
    
    return 0;
}