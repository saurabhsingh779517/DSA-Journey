#include<iostream>
#include<vector>
using namespace std;
// brute force technique to solve the two sum problem 

int main(){

     vector <int> vec = {2, 6, 5, 8, 11};
     int target = 14;
    for(int i = 0; i<vec.size(); i++){
        for(int j = i+1; j<vec.size(); j++){
         if(vec[i]+vec[j] == target ){
                cout << "Indices: " << i << " " << j << endl;
            
         }

        }
    }
 

    return 0;
}