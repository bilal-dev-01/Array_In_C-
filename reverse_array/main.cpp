#include<iostream>
using namespace std;

void reverse_array(int arr[],int size){

    for(int i =size-1; i>=0; i--)
    {
      cout << arr[i] << " ";

    }
    cout << endl;
}

int main(){
int arr[5]={10,20,30,40,50};
reverse_array(arr,5);
return 0;
}