#include <iostream>
#include <cstring>
using namespace std;

class numStack
{
    int tos;
    int* numarr;
    int Size;
public:
    numStack(int _size)
    {
        tos = -1;
        Size = _size;
        numarr = new int[Size];
    }
    void push(int num)
    {
        if(!isfull())
        {
            tos++;
            numarr[tos] = num;
        }
    }
    int pop()
    {
        if(!isempty())
        {
            int data = numarr[tos];
            tos--;
            return data;
        }
        return 0;
    }
    int peak()
    {
        if(!isempty())
            return numarr[tos];
        return 0;
    }
    bool isfull()
    {
        return tos == Size-1;
    }
    bool isempty()
    {
        return tos == -1;
    }
};

class charStack
{
    int tos;
    char* chararr;
    int Size;
public:
    charStack(int _size)
    {
        tos = -1;
        Size = _size;
        chararr = new char[Size];
    }
    void push(char ch)
    {
        if(!isfull())
        {
            tos++;
            chararr[tos] = ch;
        }
    }
    char pop()
    {
        if(!isempty())
        {
            char data = chararr[tos];
            tos--;
            return data;
        }
        return 0;
    }
    char peak()
    {
        if(!isempty())
            return chararr[tos];
        return 0;
    }
    bool isfull()
    {
        return tos == Size-1;
    }
    bool isempty()
    {
        return tos == -1;
    }
};

int priority(char ch)
{
    if(ch=='+'||ch=='-')
        return 1;
    else if(ch=='*'||ch=='/')
        return 2;
    return 0;
}

int calc(int a,int b,char op)
{
    switch (op)
    {
    case '+': return a+b;
    case '-': return a-b;
    case '*': return a*b;
    case '/': return a/b;
    }
    return 0;
}

int main()
{
    string temp;
    cout << "enter the equation" << endl;
    cin >> temp;

    int len = temp.length();

    numStack n(len);
    charStack c(len);

    for(int i=0;i<len;i++)
    {
        if(temp[i]>='0' && temp[i]<='9')
        {
            int val = 0;
            int j = i;
            while(j<len && temp[j]>='0' && temp[j]<='9')//21*3+4   21   *
            {
                val = val*10 + (temp[j]-'0');
                j++;
            }
            n.push(val);
            i = j-1;
        }
        else
        {
            if(temp[i] == '(')
            {
                c.push('(');
                continue;
            }
            else if(temp[i] == ')')
            {
                while(!c.isempty() && c.peak() != '(')
                {
                     int b = n.pop();
                     int a = n.pop();
                     char op = c.pop();
                     n.push(calc(a,b,op));
                }
                c.pop();
                continue;

            }
            while(!c.isempty() && c.peak()!= '(' && priority(c.peak()) >= priority(temp[i]))
            {
                int b = n.pop();
                int a = n.pop();
                char op = c.pop();
                n.push(calc(a,b,op));
            }
            c.push(temp[i]);
        }
    }

    while(!c.isempty())
    {
        int b = n.pop();
        int a = n.pop();
        char op = c.pop();
        if(op=='(')
            continue;
        n.push(calc(a,b,op));
    }

    cout << "Result = " << n.pop() << endl;
    return 0;
}

