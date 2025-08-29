#include <iostream>
#include <string>
#include <time.h>

using namespace std;

struct element{
    int data;
    element* next = nullptr;
};

struct queue{
    element* head = nullptr;
    element* tail = nullptr;
};

void push(queue &q, int value);
void pop(queue &q);
bool isEmpty(queue q);

int main()
{
    queue q;
    string menu="1. Sprawdz czy kolejka jest pusta\n"
                "2. Dodaj losowa liczbe do kolejki (1-10)\n"
                "3. Usun element z kolejki\n"
                "4. Wyswietl element kolejki\n"
                "5. Usun wszystkie elementy kolejki\n"
                "0 - wyjscie\n"
                "Wybierz opcje: ";
    int ans=1;
    while(ans!=0)
    {
        cout<<menu;
        cin>>ans;
        cout<<endl;
        switch(ans)
        {
        case 1:
            if(isEmpty(q))
                cout<<"Kolejnka jest pusta"<<endl;
            else
                cout<<"Kolejka nie jest pusta"<<endl;
            break;

        case 2:
            srand(time(NULL));
            push(q, rand()%10+1);
            cout<<"Dodano losowy element: "<<q.tail->data<<endl;
            break;

        case 3:
            if(isEmpty(q))
                cout<<"Brak elementow do usuniecia"<<endl;
            else
                pop(q);
            break;

        case 4:
            cout<<q.head->data<<endl;
            break;

        case 5:
            while(!isEmpty(q))
                pop(q);
            q.head=nullptr;
            cout<<"Usunieto wszystkie elementy kolejki"<<endl;
            break;

        default:
            cout<<"Brak opcji"<<endl;
            break;
        }
        cout<<endl;
    }
    return 0;
}

void push(queue &q, int value)
{
    element *el = new element;
    el->data=value;
    if(q.tail!=nullptr)
        q.tail->next=el;
    else
        q.head=el;
    q.tail=el;
}

void pop(queue &q)
{
    element* temp=q.head;
    q.head=q.head->next;
    delete temp;
    if(q.head==nullptr)
        q.tail=nullptr;
}

bool isEmpty(queue q)
{
    if(q.head==nullptr)
        return true;
    else
        return false;
}
