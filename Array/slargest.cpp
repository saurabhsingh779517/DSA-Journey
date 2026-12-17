#include<iostream>
using namespace std;


int main(){
    
  int arr[5] = {10, 45, 20, 89, 34};

  int largest, slargest = -1;

  largest = arr[0];
  for(int i = 1; i<5; i++){
    if(arr[i]>largest){
        
        slargest = largest;
        largest = arr[i];
    }else if(arr[i]< largest &&  arr[i]> slargest ){
        slargest =  arr[i];
    }
  }

    
    
    cout<< slargest;
    cout << largest;
    
    
    
    return 0;
}