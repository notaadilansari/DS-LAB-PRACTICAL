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

    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (array[i]==array[j])
            {
                for (int k = j; k < n-1; k++)
                {
                    array[k]=array[k+1];
                }
                j--;
                n--;
            }
        }
        
    }
    cout<<"Array after deleting the duplicates is...\n";
    for (int i = 0; i < n; i++)
    {
        cout<<array[i]<<" ";
    }
    return 0;
}