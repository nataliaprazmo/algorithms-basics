#include <iostream>
#include <string>
#include <time.h>

using namespace std;

struct element
{
    int data;
    element* next=nullptr;
};

struct single_list
{
    int counter=0;
    element* head=nullptr;
    element* tail=nullptr;
};

void add_tail(single_list &l, int value);
void add_head(single_list &l, int value);
void delete_head(single_list &l);
void delete_tail(single_list &l);
element* findPos(single_list l, int pos);
void add_to(single_list &l, int value, int pos);
void delete_from(single_list &l, int pos);
void add_after(single_list &l, int value, element* it);
void delete_after(single_list &l, element* it);
void show_single_list(single_list l);
void delete_list(single_list &l);
void show_pos(single_list l, int pos);

int main()
{
    single_list sl;
    string menu="1. Dodaj element na poczatku\n"
                "2. Dodaj element na koncu\n"
                "3. Dodaj element na okreslonej pozycji\n"
                "4. Usun z poczatku\n"
                "5. Usun z konca\n"
                "6. Usun z okreslonej pozycji\n"
                "7. Pokaz element na okreslonej pozycji\n"
                "8. Pokaz liste\n"
                "9. Usun cala liste\n"
                "0 - WYJSCIE\n"
                "Wybierz opcje: ";
    int ans=1;
    int el=0, p=0;
    while(ans!=0)
    {
        srand(time(NULL));
        el=rand()%10+1;
        cout<<menu;
        cin>>ans;
        switch(ans)
        {
        case 1:
            add_head(sl, el);
            cout<<"dodano element: "<<el<<endl;
            break;

        case 2:
            add_tail(sl, el);
            cout<<"dodano element: "<<el<<endl;
            break;

        case 3:
            cout<<"Wybierz pozycje: ";
            cin>>p;
            add_to(sl, el, p);
            cout<<"Dodano element "<<el<<endl;
            break;

        case 4:
            delete_head(sl);
            cout<<"usunieto element z poczatku"<<endl;
            break;

        case 5:
            delete_tail(sl);
            cout<<"usunieto element z konca"<<endl;
            break;

        case 6:
            cout<<"Wybierz pozycje: ";
            cin>>p;
            delete_from(sl, p);
            cout<<"Usunieto element z wybranej pozycji"<<endl;
            break;

        case 7:
            cout<<"Wybierz pozycje: ";
            cin>>p;
            show_pos(sl, p);
            break;

        case 8:
            show_single_list(sl);
            break;

        case 9:
            delete_list(sl);
            break;

        default:
            break;
        }
        cout<<endl;
    }

    return 0;
}

void add_tail(single_list &l, int value)
{
    element *el=new element;
    el->data=value;
    el->next=nullptr;
    if(l.tail!=nullptr)
        l.tail->next=el;
    else
        l.head=el;
    l.tail=el;
    l.counter++;
}

void add_head(single_list &l, int value)
{
    element* el=new element;
    el->data=value;
    el->next=l.head;
    l.head=el;
    if(l.tail==nullptr)
        l.tail=el;
    l.counter++;
}

void delete_head(single_list &l)
{
    element* temp=l.head;
    l.head=l.head->next;
    if(l.head==nullptr)
        l.tail=nullptr;
    delete temp;
    l.counter--;
}

void delete_tail(single_list &l)
{
    element* temp=l.tail;
    if(l.counter==1)
    {
        l.tail=nullptr;
        l.head=nullptr;
    }
    else
    {
        element* bef_temp=l.head;
        for(int i=1; i<l.counter-1; i++)
            bef_temp=bef_temp->next;
        l.tail=bef_temp;
        l.tail->next=nullptr;
    }
    delete temp;
    l.counter--;
}

element* findPos(single_list l, int pos)
{
    element* res=l.head;
    for(int i=0; res!=nullptr && i<pos-1; i++)
        res=res->next;
    return res;
}

void add_to(single_list &l, int value, int pos)
{
    if(pos==0)
    {
        add_head(l, value);
        return;
    }
    element* it=findPos(l, pos-1);
    add_after(l, value, it);
    l.counter++;
}

void add_after(single_list &l, int value, element* it)
{
    if(it==l.tail)
    {
        add_tail(l, value);
        return;
    }
    element* el=new element;
    el->data=value;
    el->next=it->next;
    it->next=el;
}

void delete_from(single_list &l, int pos)
{
    if(pos==0)
    {
        delete_head(l);
        return;
    }
    element* it=findPos(l, pos-1);
    delete_after(l, it);
    l.counter--;
}

void delete_after(single_list &l, element* it)
{
    element* temp=it->next;
    it->next=temp->next;
    delete temp;
}

void show_single_list(single_list l)
{
    element* iterator = l.head;
    for(int i=0; i<l.counter; i++)
    {
        cout<<iterator->data<<" ";
        iterator=iterator->next;
    }
    cout<<endl;
}

void delete_list(single_list &l)
{
    if(l.head==nullptr)
    {
        cout<<"Brak elementow do usuniecia"<<endl;
        return;
    }
    while(l.head!=nullptr)
        delete_tail(l);
    l.head=nullptr;
    cout<<"Usunieto liste"<<endl;
}

void show_pos(single_list l, int pos)
{
    if(pos==0)
    {
        cout<<l.head->data<<endl;
        return;
    }
    element* it=findPos(l, pos);
    cout<<it->data<<endl;
}
