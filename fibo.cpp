#include <iostream>
using namespace std;

void fibo(int n){
    long long a=1;
    long long b=1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <=i; j++)
        {
            cout<<a<<" ";
            long long next =a+b;
            a=b;
            b=next;
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cout<<"Enter your number - ";
    cin>>n;
    fibo(n);
    return 0;
}