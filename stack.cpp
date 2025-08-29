#include <iostream>
#include <string>
#include <time.h>

using namespace std;

struct element
{
    int data;
    element *next = nullptr;
};

void push(element* &stack, int value);
void pop(element* &stack);
void isEmpty(element *stack);
int top(element *stack);

int main()
{
    string menu="MENU\n"
                "1. Sprawdz czy stos jest pusty.\n"
                "2. Dodaj element na stos.\n"
                "3. Usun element ze stosu.\n"
                "4. Wyswietl ostatni element stosu.\n"
                "5. Usun wszystkie elementy ze stosu.\n"
                "0. Wyjscie\n"
                "Wybierz opcje: ";
    element* stack_top=nullptr;
    int ans=1;
    while(ans!=0)
    {
        cout<<menu;
        cin>>ans;
        switch(ans)
        {
        case 1:
            isEmpty(stack_top);
            break;

        case 2:
            srand(time(NULL));
            push(stack_top, rand()%10+1);
            cout<<"Dodano element "<<top(stack_top)<<endl;
            break;

        case 3:
            if(stack_top==nullptr)
                cout<<"Brak elementow do usuniecia"<<endl;
            else
            {
                pop(stack_top);
                cout<<"Usunieto ostatni element"<<endl;
            }
            break;

        case 4:
            cout<<top(stack_top)<<endl;
            break;

        case 5:
            while(stack_top!=nullptr)
                pop(stack_top);
            //stack_top=nullptr;
            cout<<"Usunieto wszystkie elementy ze stosu"<<endl;
            break;

        default:
            break;
        }
        cout<<endl;
    }
    return 0;
}

void push(element* &stack, int value)
{
    element *el = new element;
    el->data=value;
    el->next=stack;
    stack=el;
}

void pop(element* &stack)
{
    element *temp=stack;
    stack=stack->next;
    delete temp;
}

void isEmpty(element *stack)
{
    if(stack==nullptr)
        cout<<"Stos jest pusty"<<endl;
    else
        cout<<"Stos nie jest pusty"<<endl;
}

int top(element *stack)
{
    return stack->data;
}
