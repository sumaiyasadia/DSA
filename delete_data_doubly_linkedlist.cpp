#include<iostream>
using namespace std;
struct node
{ int data;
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
void print ()
{
    node *current=head;
   /* if(head==nullptr)
    {
        return;
    }*/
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
        int i=0;
        node *current=head;
        while(i!=position)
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
        delete current;
    }

}
int main()
{
    insert_data(10);
    insert_data(20);
    insert_data(30);
    insert_data(40);
    print();
delete_node(1);
print();
}
