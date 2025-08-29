#include <iostream>
#include <string>
#include <time.h>

using namespace std;

struct element
{
    int data;
    element* prev=nullptr;
    element* next=nullptr;
};

struct double_list
{
    int counter=0;
    element* tail=nullptr;
    element* head=nullptr;
};

void add_tail(double_list &l, int value);
void add_head(double_list &l, int value);
void add_position(double_list &l, int value, int pos);
void delete_tail(double_list &l);
void delete_head(double_list &l);
void delete_position(double_list &l, int pos);
void add_to(double_list &l, int value, int pos);
void delete_from(double_list &l, int pos);
void show_position(double_list l, int pos);
void delete_double_list(double_list &l);
void show_double_list(double_list l);

int main()
{
    string menu="1. Dodaj element na poczatek\n"
                "2. Dodaj element na koncu\n"
                "3. Dodaj element na wybrana pozycje\n"
                "4. Usun element z poczatku\n"
                "5. Usun element z konca\n"
                "6. Usun element z wybranej pozycji\n"
                "7. Pokaz element z wybranej pozycji\n"
                "8. Pokaz cala liste\n"
                "9. Usun cala liste\n"
                "0. - WYJSCIE\n"
                "Wybierz opcje: ";
    double_list l;
    int ans=1, pos=0, el=1;
    while(ans!=0)
    {
        srand(time(NULL));
        cout<<menu;
        cin>>ans;
        switch(ans)
        {
        case 1:
            el=rand()%10+1;
            add_head(l, el);
            cout<<"Dodano element: "<<el<<endl;
            break;

        case 2:
            el=rand()%10+1;
            add_tail(l, el);
            cout<<"Dodano element: "<<el<<endl;
            break;

        case 3:
            el=rand()%10+1;
            cout<<"Wybierz pozycje: ";
            cin>>pos;
            add_to(l, el, pos);
            cout<<"Dodano element: "<<el<<endl;
            break;

        case 4:
            delete_head(l);
            break;

        case 5:
            delete_tail(l);
            break;

        case 6:
            cout<<"Wybierz pozycje: ";
            cin>>pos;
            delete_from(l, pos);
            break;

        case 7:
            cout<<"Wybierz pozycje: ";
            cin>>pos;
            show_position(l, pos);
            break;

        case 8:
            show_double_list(l);
            break;

        case 9:
            delete_double_list(l);
            break;

        default:
            break;
        }
    cout<<endl;
    }
    return 0;
}

void add_tail(double_list &l, int value)
{
    element* el=new element;
    el->data=value;
    el->next=nullptr;
    el->prev=nullptr;
    if(l.tail!=nullptr) //l.head!=nullptr
    {
        l.tail->next=el;
        el->prev=l.tail;
    }
    else
        l.head=el;
    l.tail=el;
    l.counter++;
}

void add_head(double_list &l, int value)
{
    element* el=new element;
    el->data=value;
    el->next=nullptr;
    el->prev=nullptr;
    if(l.tail!=nullptr)
    {
        l.head->prev=el;
        el->next=l.head;
    }
    else
        l.tail=el;
    l.head=el;
    l.counter++;
}

void add_position(double_list &l, int value, int pos)
{
    element* temp=l.head;
    for(int i=1; i<pos-1; i++)
        temp=temp->next;
    element* el=new element;
    el->data=value;
    el->prev=temp;
    el->next=temp->next;
    temp->next->prev=el;
    temp->next=el;
}

void delete_tail(double_list &l)
{
    element* temp=l.tail;
    if(l.counter==1)
    {
        l.tail=nullptr;
        l.head=nullptr;
    }
    else
    {
        l.tail=l.tail->prev;
        l.tail->next=nullptr;
    }
    delete temp;
    l.counter--;
}

void delete_head(double_list &l)
{
    element* temp=l.head;
    if(l.counter==1)
    {
        l.tail=nullptr;
        l.head=nullptr;
    }
    else
    {
        l.head=l.head->next;
        l.head->prev=nullptr;
    }
    delete temp;
    l.counter--;
}

void delete_position(double_list &l, int pos)
{
    element* temp=l.head;
    for(int i=1; i<pos-1; i++)
        temp=temp->next;
    element* temp_us=temp->next;
    temp->next=temp_us->next;
    temp->next->prev=temp;
    delete temp_us;
}

void add_to(double_list &l, int value, int pos)
{
    if(pos<1 or pos>l.counter+1)
    {
        cout<<"Podano zla pozycje"<<endl;
        return;
    }
    if(pos==1)
    {
        add_head(l, value);
        return;
    }
    if(pos==l.counter+1)
    {
        add_tail(l, value);
        return;
    }
    add_position(l, value, pos);
    l.counter++;
}

void delete_from(double_list &l, int pos)
{
    if(pos<1 or pos>l.counter+1)
    {
        cout<<"Podano zla pozycje"<<endl;
        return;
    }
    if(pos==1)
    {
        delete_head(l);
        return;
    }
    if(pos==l.counter+1)
    {
        delete_tail(l);
        return;
    }
    delete_position(l, pos);
    l.counter--;
}

void delete_double_list(double_list &l)
{
    while(l.head!=nullptr)
        delete_tail(l);
    l.head=nullptr;
    cout<<"Lista zostala usunieta"<<endl;
}

void show_position(double_list l, int pos)
{
    if(pos==0)
    {
        cout<<l.head->data<<endl;
        return;
    }
    if(pos==l.counter)
    {
        cout<<l.tail->data<<endl;
        return;
    }
    element* temp=l.head;
    for(int i=1; i<pos; i++)
        temp=temp->next;
    cout<<temp->data<<endl;
}

void show_double_list(double_list l)
{
    element* it=l.head;
    for(int i=1; i<=l.counter; i++)
    {
        cout<<it->data<<" ";
        it=it->next;
    }
    cout<<endl;
}
