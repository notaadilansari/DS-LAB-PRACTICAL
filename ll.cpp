#include <iostream>
using namespace std;

struct ll
{
    int data;
    struct ll *next;
};

void insert_at_beg(struct ll *&head,int item){
    struct ll *ptr=new ll;
    ptr->data=item;
    ptr->next=NULL;
    if (head==NULL)
    {
        head=ptr;
        return;
    }
    ptr->next=head;
    head=ptr;
    return ;
}

void insert_at_end(struct ll *&head,int item){
    struct ll *ptr=new ll;
    if (head==NULL)
    {
        insert_at_beg(head,item);
    }
    ptr->data=item;
    ptr->next=NULL;
    struct ll *temp=head;
    while (temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=ptr;
    return;
}

void insert_at_posi(struct ll *&head,int item,int posi){
    if (posi<1)
    {
        cout<<"Invalid position!!"<<endl;
        return;
    }
    else if (posi==1)
    {
        insert_at_beg(head,item);
        return;
    }
    struct ll *ptr=new ll;
    ptr->data=item;
    ptr->next=NULL;
    struct ll *temp=head;
    for (int i = 1; i < posi-1; i++)
    {
        temp=temp->next;
    }
    ptr->next=temp->next;
    temp->next=ptr;
    return;
}

int main(){
    
    return 0;
}