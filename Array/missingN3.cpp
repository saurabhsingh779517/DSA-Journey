// using sum approach

#include<iostream>
#include<vector>

using namespace std;


int main(){
    
    int n = 5;
    int sum = n*(n+1)/2;
    int s2 = 0;
    int arr[] = {1, 2, 4, 5};
   

    for(int i = 0; i <n-1; i++){
        s2 += arr[i];
    }
    
    cout<< sum - s2;
    
    
    
    
    
    
    return 0;
}