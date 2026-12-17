# include<iostream> 
# include<vector>
 using namespace std;



 int main (){

    int arr [] = {1, 2, 3, 1, 1, 1, 1, 4, 2, 3};
    int target = 4;
    int n = 10 ;
    int length = 0;

    for( int i = 0; i<n; i++){
        int sum = 0;
        for(int j = i; j<n; j++){

            sum += arr[j];
            if(sum == target) length = max(length, j-i+1);
        }
    }

 cout<< length;
    return 0;
}