#include<iostream>
#include <set>
using namespace std;


int main(){
 set <int> s;
int arr [] = {1, 1, 1, 1, 1,3,3, 3, 3, 3, 3, 3,4, 5, 4,5, 5,4, 6,7,6,7};

for(int i = 0; i<22; i++){
 s.insert(arr[i]);
}
for(auto x : s) {
        cout << x << " ";
    }



    return 0;
}