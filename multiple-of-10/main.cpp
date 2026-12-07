
#include<iostream>
using namespace std; 


void PrintMultipleOf10(int arr[], int size){

for (int i = 1; i <= size; i++)
{
    /* code */
    int ans= i*10;
    cout << " Multiple of 10 are : " << ans << endl;
}


}


int main(){

    int arr[10];
    PrintMultipleOf10(arr,10);
}