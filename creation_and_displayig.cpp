#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"ENter the numebr of ekement in to the array - ";
    cin>>n;
    int array[n];
    for (int i = 0; i < n; i++)
    {
        cout<<"Enter the element into the array at index "<<i<<". -";
        cin>>array[i];
    }
    cout<<"Printing the array..\n";
    for (int i = 0; i < n; i++)
    {
        cout<<array[i]<<" ";
    }
    return 0;
}