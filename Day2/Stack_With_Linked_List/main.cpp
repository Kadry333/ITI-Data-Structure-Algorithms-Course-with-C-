#include <iostream>

using namespace std;
struct node
{
    int data;
    node* prev;
};
class LinkedListStack
{
    node* tos;
public:
    LinkedListStack()
    {
        tos = NULL;
    }
    void push(int d)
    {
        node* temp = new node;
        temp->data = d;
        temp->prev = tos;
        tos = temp;
    }
    int pop(int& d)
    {
        if(tos == NULL)
            return 0;
        d = tos->data;
        node* temp = tos;
        tos = tos->prev;
        delete temp;
        return 1;
    }
    bool isFull()
    {
        node* temp = new node;
        if(temp == NULL)
            return true;
        delete temp;
        return false;
    }
    void display()
    {
        node* temp = tos;
        while(temp != NULL)
        {
            cout<<temp->data<<" ";
            temp = temp->prev;
        }
        cout<<endl;
    }

};

int main()
{
    LinkedListStack ls;
    ls.push(5);
    ls.push(10);
    ls.push(15);
    ls.push(20);
    ls.push(25);
    ls.display();
    int x;
    ls.pop(x);
    ls.display();
    cout<<x;

    return 0;
}
