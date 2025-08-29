#include <iostream>
#include <time.h>
using namespace std;

void makeArray_rand(int* &tab, int tab_size, int min_val, int max_val);
void showArray(int *tab, int n);
void deleteArray(int *&tab);
int flagaPolska(int *tab, int n, int granica);
void flagaFrancuska(int *tab, int n, int granica1, int granica2, int &i, int &k);
void quickSort(int *tab, int l, int p);
void quicksort_fp(int *tab, int n);

int main()
{
    string menu = "Menu\n"
                    "1. Wczytaj rozmiar tablicy.\n"
                    "2. Utworz tablice wartosci losowych.\n"
                    "3. Wyswietl tablice.\n"
                    "4. Usun tablice.\n"
                    "5. Flaga polska.\n"
                    "6. Flaga francuska.\n"
                    "7. QuickSort (Lomuto)\n"
                    "8. Quicksort (flaga polska; Hoare)\n"
                    "0. Koniec.\n"
                    "Wybierz opcje: ";
    int n = 0;
    int* tab = nullptr;
    int p, l=0;
    int granica;
    int granica1;
    int granica2;
    int g;
    int ans = 1;
    while(ans!=0)
    {
        cout << menu;
        cin >> ans;
        switch(ans)
        {
        case 1:
            cout << "Podaj rozmiar tablicy: ";
            cin >> n;
            break;
        case 2:
            if(tab!=nullptr)
            {
                cout << "Usun stara tablice!";
                break;
            }
            int min_val, max_val;
            cout << "Podaj granice:" << endl << "min: ";
            cin >> min_val;
            cout << "max: ";
            cin >> max_val;
            makeArray_rand(tab, n, min_val, max_val);
            break;

        case 3:
            showArray(tab, n);
            break;

        case 4:
            deleteArray(tab);
            break;

        case 5:
            cout << "Podaj granice: ";
            cin >> granica;
            g=flagaPolska(tab, n, granica);
            cout << "Czesc pierwsza: " << endl;
            for(int i=0; i<=g; i++)
                cout << tab[i] << " ";
            cout << endl;
            cout << "Czesc druga: " << endl;
            for(int i=g; i<n; i++)
                cout << tab[i] << " ";
            break;

        case 6:
        {
            int i, k;
            cout << "Podaj granice 1: ";
            cin >> granica1;
            cout << "Podaj granice 2: ";
            cin >> granica2;
            flagaFrancuska(tab, n, granica1, granica2, i, k);
            cout << "Czesc pierwsza: " << endl;
            for(int j=0; j<=i; j++)
                cout << tab[j] << " ";
            cout << "\nCzesc druga: " << endl;
            for(int j=i+1; j<k; j++)
                cout << tab[j] << " ";
            cout << "\nCzesc trzecia: " << endl;
            for(int j=k; j<n; j++)
                cout << tab[j] << " ";
        }
            break;

        case 7:
            p=n-1;
            quickSort(tab, l, p);
            cout << "Posortowano!" << endl;
            break;

        case 8:
            quicksort_fp(tab, n);
            cout << "Posortowano!" << endl;
            break;

        default:
            break;
        }
        cout << endl;
    }
    system("pause");
    return 0;
}

void makeArray_rand(int* &tab, int tab_size, int min_val, int max_val)
{
    srand(time(NULL));
    tab = new int[tab_size];
    for(int i=0; i<tab_size; i++)
        tab[i] = rand()%(max_val-min_val+1)+min_val;
}

void showArray(int* tab, int n)
{
    for(int i=0; i<n; i++)
        cout << tab[i] << " ";
}

void deleteArray(int *&tab)
{
    delete []tab;
    tab = nullptr;
    cout << "Tablica zostala usunieta" << endl;
}

int flagaPolska(int *tab, int n, int granica)
{
    int j=n-1, i=0;
    while(i<j)
    {
        while(tab[i]<=granica && i<j)
            i++;
        while(tab[j]>granica && i<j)
            j--;
        if(i<j)
        {
            swap(tab[i], tab[j]);
            i++;
            j--;
        }
    }
    if(tab[i]<=granica)
        return i+1;
    else
        return i;
}

void flagaFrancuska(int *tab, int n, int granica1, int granica2, int &i, int &k)
{
    int j=0;
    k=n;
    i=-1;
    while(j<k)
    {
        if(tab[j]<=granica1)
        {
            i++;
            swap(tab[i], tab[j]);
            j++;
        }
        else if(tab[j]>granica2)
        {
            k--;
            swap(tab[k], tab[j]);
        }
        else
            j++;
    }
}

void quickSort(int *tab, int l, int p)
{
    int srodek=(l+p)/2;
    int piwot=tab[srodek];
    tab[srodek]=tab[p];
    int granica = l;
    for(int i=l; i<p; i++)
    {
        if(tab[i]<piwot)
        {
            swap(tab[granica], tab[i]);
            granica++;
        }
    }
    tab[p]=tab[granica];
    tab[granica]=piwot;
    if(l<granica-1)
        quickSort(tab, l, granica-1);
    if(granica+1<p)
        quickSort(tab, granica+1, p);
}

void quicksort_fp(int *tab, int n)
{
    int srodek = n/2;
    int pivot = tab[srodek];
    tab[srodek] = tab[n-1];
    int granica = flagaPolska(tab, n-1, pivot);
    tab[n-1] = tab[granica];
    tab[granica] = pivot;
    if(granica>1)
        quicksort_fp(tab, granica);
    if(n-granica-1>1)
        quicksort_fp(tab+granica+1, n-granica-1);
}
