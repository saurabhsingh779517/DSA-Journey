#include<iostream>
using namespace std;

bool isorted(int arr[], int n){

    for(int i = 1; i<n; i++){
        if(arr[i] > arr[i-1]){

        }else {
            return false;
        }
     }
    
    
    return true;
    

}

int main() {
    
     int arr [] = {2, 4, 5, 6, 7, 8, 9, 11};
     
    bool result = isorted(arr,8);
    cout<< result;
    
    
    
    
    return 0;
}