#include <iostream>

using namespace std;
struct node
{
    int data;
    node* next;
};
class LinkedListQueue
{
    node* front;
    node* rear;
public:
    LinkedListQueue()
    {
        front = rear = NULL;
    }
    void Enqueue(int d)
    {
        node* temp = new node;
        if(temp == NULL)
            return;
        temp->data = d;
        temp->next = NULL;
        if(front == NULL)
            front = rear = temp;
        else
        {
            rear->next = temp;
            rear = temp;
        }
    }
    int Dequeue(int& d)
    {
        if(front == NULL)
            return 0;
        d = front->data;
        node* temp = front;
        front = front->next;
        if(front == NULL)
            rear = NULL;
        delete temp;
        return 1;
    }
    void display()
    {
        node* curr = front;
        while(curr != NULL)
        {
            cout<<curr->data<<" ";
            curr = curr->next;
        }
        cout<<endl;
    }
};

int main()
{
    LinkedListQueue lq;
    lq.Enqueue(5);
    lq.Enqueue(10);
    lq.Enqueue(15);
    lq.Enqueue(20);
    lq.Enqueue(25);
    lq.display();
    int t;
    lq.Dequeue(t);
    lq.display();
    return 0;
}
