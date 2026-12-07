#include<iostream>
using namespace std;

void initiliaze_array(int arr[], int size){

    for (int i = 0; i <= size-1; i++)
    {
        /* code */
      arr[i]= -1;
       
    }
    cout << "Array Elements :   " ;
    for(int i =1; i<=size-1; i++){
     
        cout << arr[i] << "  ";
    }
    cout << endl;
}
int main(){

    int arr[10];
    int size = 10;
    initiliaze_array(arr,size);
}