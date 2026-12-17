#include <iostream>
using namespace std;

struct employee{
    int id;
    char name[20];
    float salary;
};


void details(struct employee s[]){
    cout<<"Enter the employees details...\n";
    for (int i = 0; i < 3; i++)
    {
        cout<<"Enter Employee's name - ";
        cin>>s[i].name;
        cout<<"Enter the Employee's Id - ";
        cin>>s[i].id;
        cout<<"Enter the Employee's Salary - ";
        cin>>s[i].salary;
    }
    cout<<"\nSUCCESSFULLY ENTERED THE SALARY OF THE EMPLOYEES\n";
}

int main(){
    struct employee s[3];
    
    return 0;
}