#include <iostream>

using namespace std;
class CircularQueue
{
    int front;
    int rear;
    int size;
    int* arr;
public:
    CircularQueue(int s = 5)
    {
        front = rear = -1;
        size = s;
        arr = new int[size];
    }
    bool isEmpty()
    {
        return rear == -1;
    }
    bool isFull()
    {
        return (rear == size-1 && front == 0) || (front == rear+1);
    }
    void Enqueue(int d)
    {
        if (isFull())
            return;
        if(rear == -1)
            rear = front = 0;
        else if(rear == size -1)
            rear = 0;
        else
            rear++;
        arr[rear] = d;
    }
    int Dequeue(int& d)
    {
        if(isEmpty())
            return 0;
        else
            d = arr[front];
        if(front == rear)
            front = rear = -1;
        else if(front == size -1)
            front = 0;
        else
            front ++;
        return 1;
    }
    void display()
    {
        if(isEmpty())
        {
            cout<<"queue is empty";
            return;
        }
        int i = front;
        while(true)
        {
            cout<<arr[i]<< " ";
            if(i == rear)
                break;
            if(i == size - 1)
                i = 0;
            i++;
        }
        cout<<endl;
    }
};


int main()
{
    CircularQueue q;
    q.Enqueue(3);
    q.Enqueue(5);
    q.Enqueue(7);
    q.Enqueue(9);
    q.Enqueue(11);
    q.display();
    int r;
    if(q.Dequeue(r))
        cout<< r <<" is deleted"<<endl;
    else
        cout<<"queue is empty"<<endl;
    q.display();
    if(q.Dequeue(r))
        cout<< r <<" is deleted"<<endl;
    else
        cout<<"queue is empty"<<endl;
    q.display();

    return 0;
}
