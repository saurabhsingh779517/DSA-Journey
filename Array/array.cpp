#include <bits/stdc++.h>

using namespace std;


int main (){
   int arr [] = {1, 5, 6, 6, 7, 7, 8, 8 ,8};

   int size  =  9;
   int secondlargest = arr[size - 2];

   for(int i = size - 2; i>= 0; i--){
       if(secondlargest != arr[8]){
           cout << secondlargest << " ";
           break;
       }

       secondlargest = arr[i];
   }

   return 0;
}
