// #include<iostream>
// using namespace std;

// void PrintArray(int arr[],int size){
// for (int index = 0; index <= size-1; index++)
// {
//     /* code */
//     cout << arr[index] << " " ;
// }
// cout << endl;

// }

// int main(){
// int arr[]={10,20,30,40};
// PrintArray(arr,4);

     
// }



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