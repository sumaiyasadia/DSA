#include<bits/stdc++.h>
using namespace std;
struct node
{
    int data;
    node *next;
    node *previous;
};
node *head=nullptr,*tail=nullptr;
void insert_data(int n)
{
    node *new_node=new node;
    new_node ->data=n;
    new_node->next =nullptr;
    new_node->previous=nullptr;
    if(head==nullptr)
    {
        head=new_node;
        tail=new_node;
        return;
    }

    tail->next=new_node;
    new_node->previous=tail;
    tail=new_node;


}
void insert_anypoint(int value,int position)
{
    node*new_node=new node;
    new_node->data=value;
    new_node->next=nullptr;
    new_node ->previous = nullptr;
    if(head==nullptr)
    {
        head=new_node;
        tail=new_node;
        return;
    }
    else if(position ==1)
    {
        new_node->next=head;
        new_node->previous=new_node;
        head=new_node;
    }
    else
    {
       node*current=head;
       int i=0;
       while(current->next!=nullptr && i<position-1)
       {
           current=current->next;
           i++;
       }
       new_node->next=current->next;
       new_node->previous=current;
        if(current->next==nullptr)

        {
            current->next->previous=new_node;
        }

       current->next=new_node;

    }
}
void print()
{

    if(head==nullptr || tail==nullptr)
    {
        return;
    }
    node *current=head;
    while(current!=nullptr)
    {
        cout<<current->data<<endl;
        current=current->next;
    }
}
void delete_node(int position)
{
    if(head==nullptr)
    {
        return;
    }
    else if(position==1)
    {
        head=head->next;
        if(head->next==nullptr)
        {
            tail=nullptr;
        }
        else
            {

            head->next->previous=nullptr;
        return;
            }
    }
    else
        {
       node* current=head;
       int i=0;
       while( i!=position)
       {
           current=current->next;
           i++;
       }
    node *current_another=nullptr;
    current_another=current->previous;
    current_another->next=current->next;
    if(current->next==nullptr)
    {
        tail=current_another;
    }
        else
            {

            current->next->previous=current_another;
            }
        return;
        }
}
int main()
{
    cout<<"Insert data"<<endl;
    insert_data(10);
    insert_data(20);
    insert_data(40);
    cout<<"Print"<<endl;
    print();
cout<<"Insert any position"<<endl;
insert_anypoint(30,2);
cout<<"Print"<<endl;
print();
cout<<"Delete"<<endl;
delete_node(2);
print();
cout<<"Delete"<<endl;


}
