#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

struct emp {
    int id;
    string name;
    int age;
};
struct node
{
    emp e;
    node* prev;
    node* next;
};
class LinkedList
{
    node* head;
    node* tail;
    int counter = 0;
    node* searchByIdPrivate(int id)
    {
        node*temp = head;
        bool found = false;
        while(temp)
        {
            if(temp->e.id == id)
            {
                found = true;
                return temp;

            }
            temp = temp->next;
        }
        if(!found)
            return NULL;

    }
public:
    LinkedList()
    {
        head = tail = NULL;
    }
    void append(int id, string name, int age)
    {
        node* temp = new node;
        temp->prev = temp->next = NULL;
        temp->e.id = id;
        temp->e.age = age;
        temp->e.name = name;
        if(head == NULL)
        {
            head = tail = temp;
        }
        else
        {
            temp->prev = tail;
            tail->next = temp;
            tail = temp;
        }
        this->counter++;
    }
    void display()
    {
        node*temp = head;
        if(!temp)
            cout<<endl<<"No Data Found"<<endl;
        while(temp)
        {
           cout<<endl<<"Data for " << temp->e.id << " : ";
           cout<<temp->e.name<<" : ";
           cout<<temp->e.age<<endl;
           temp = temp->next;
        }
        system("pause");
    }
    int getCounter()
    {
        return this->counter;
    }

    emp searchById(int id)
    {
        emp e;
        e.id = -1;
        node* res = searchByIdPrivate(id);
        if(res != NULL)
        {
            return res->e;
        }
        else
        {
            return e;
        }
    }
    bool deleteNode(int id)
    {
        node* temp = this->searchByIdPrivate(id);
        bool found = true;
        if(temp==NULL)
        {
            found = false;
            return found;
        }

        if(head==tail)
        {
            head = tail = NULL;
        }
        else if(head == temp)
        {
            head = head->next;
            head->prev = NULL;
        }
        else if(temp == tail)
        {
            tail = tail->prev;
            tail->next = NULL;
        }
        else
        {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;

        }
        delete temp;
        this->counter--;
        return found;
    }
    void InserAfter(int oldId,int newId,string name, int age)
    {
        node* t = this->searchByIdPrivate(oldId);
        node* temp = new node;
        if(t == tail)
        {
            append(newId,name,age);
        }
        else
        {
            temp->next = t->next;
            temp->prev = t;
            t->next->prev = temp;
            t->next = temp;
            temp->e.id = newId;
            temp->e.name = name;
            temp->e.age = age;

        }
        this->counter++;
    }
    void clearLinkedList()
    {
        node* curr = head;
        while(curr)
        {
            node* temp = curr->next;
            delete curr;
            curr = temp;
        }
        this->head = this->tail = NULL;
        this->counter = 0;
    }
    ~LinkedList()
    {
        clearLinkedList();
    }
};

void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void textattr(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
void newButtom(LinkedList& ll)
{
     int empId,empAge;
     string empName;
     cout <<endl<< "Enter employee id: ";
     cin >> empId;
     emp e = ll.searchById(empId);
     if(e.id != -1)
     {
        cout<<endl<<"ID already exists";
        system("pause");
        return;
     }

     cout <<endl<< "Enter employee name: ";
     cin >> empName;
     cout <<endl<< "Enter employee age: ";
     cin >> empAge;
     cout <<endl<< "Data added successfully" << endl;
     ll.append(empId,empName,empAge);
     system("pause");
}
void searchButtom(LinkedList& ll)
{
      int id,check=0;
      cout<<endl<<"enter id"<<endl;
      cin>>id;
      emp e = ll.searchById(id);
      if(e.id == -1)
      {
          cout<<"ID Not Found"<<endl;
          system("pause");
          return;
      }
      cout<<endl<<"Data For ID: "<<e.id << " : "<<e.name<<" : "<<e.age<<endl;
      system("pause");

}
void insertAfterButtom(LinkedList& ll)
{
    int oldId,newId,newAge;
    string newName;
    cout<<endl<<"Enter the ID you want to insert after"<<endl;
    cin>>oldId;
    emp e = ll.searchById(oldId);
    if(e.id == -1)
    {
        cout<<"ID Not Found"<<endl;
        system("pause");
        return;
    }
    cout<<"Enter data for new employee"<<endl;
    cout<<"Enter ID"<<endl;
    cin>>newId;
    cout<<"Enter name"<<endl;
    cin>>newName;
    cout<<"Enter Age"<<endl;
    cin>>newAge;
    ll.InserAfter(oldId,newId,newName,newAge);
    cout<<"Data added successfully"<<endl;
    system("pause");
}
void deleteButtom(LinkedList& ll)
{
    int id;
    bool res;
    cout<<endl<<"Enter ID"<<endl;
    cin>>id;
    res = ll.deleteNode(id);
    if(res)
        cout<<"Employee deleted successfully"<<endl;
    else
        cout<<"Id not found"<<endl;
    system("pause");
}
int main() {
    char menu[7][20] = {"New", "Display","Search by ID","Insert After","Delete","Count Employees","Clear"};
    int index = 0;
    char ch;
    LinkedList ll;
    do {
        system("cls");
        for (int i = 0; i < 7; i++) {
            if (i == index)
                textattr(0x03);
            gotoxy(10, 7 + i);
            cout << menu[i];
            textattr(0x07);
        }

        ch = getch();
        switch (ch) {
            case -32:
                ch = getch();
                switch (ch) {
                    case 72:
                        index--;
                        if (index < 0)
                            index = 6;
                        break;
                    case 80:
                        index++;
                        if (index > 6)
                            index = 0;
                        break;
                }
                break;

            case 13:
                if (index == 0)
                    newButtom(ll);
                else if (index == 1)
                    ll.display();

               else if (index == 2)
                searchButtom(ll);
               else if(index==3)
                    insertAfterButtom(ll);
               else if(index==4)
                   deleteButtom(ll);
               else if(index == 5)
               {
                   int res = ll.getCounter();
                   cout<<endl<<"Current Employees Count = "<<res<<endl;
                   system("pause");
               }

               else
                ll.clearLinkedList();
            break;
                }
    } while (ch != 27);

    return 0;
}
