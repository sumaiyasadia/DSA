#include<iostream>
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
new_node->data=n;
new_node->next=nullptr;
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
void first_insert(int n)
{
    node *new_node=new node;
new_node->data=n;
new_node->next=nullptr;
new_node->previous=nullptr;
if(head==nullptr)
{
    head=new_node;
    tail=new_node;
    return;
}
new_node->next=head;
new_node->previous=new_node;

head=new_node;

}
void insert_middle(int value,int position)
{
    node *new_node = new node;
    new_node->data=value;
    if(head==nullptr)
    {
        head=new_node;
        tail=new_node;
        return;
    }
    int i=0;
    node *current=head;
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
void print()
{
    node *current=head;
    while(current!=nullptr)
    {
        cout<<current->data<<endl;
        current=current->next;
    }
}
void print_revers()
{
    node *current =tail;
    while(current!=nullptr)
    {
        cout<<current->data<<endl;


        current=current->previous;

    }
}
int main()
{insert_data(10);
insert_data(20);
insert_data(30);
first_insert(5);
print();
cout<<"reverse"<<endl;
print_revers();
insert_middle(40,4);
print();
}
