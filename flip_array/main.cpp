#include<iostream>
using namespace std;

void flip_array(int arr[], int size)
{   
    for (int i = 0; i < 5; i++)
    {
    if(arr[i]==0){

        arr[i] = 1;
    }
    else{

        arr[i] = 0;
    }
    }
    for (int i = 0; i < 5; i++)
    {
        /* code */
        cout << arr[i] << "  ";
    }
    cout << endl;
    
}
int main(){

    int arr[5]={0,1,0,0,1};
    flip_array(arr,5);
   return 0;
}