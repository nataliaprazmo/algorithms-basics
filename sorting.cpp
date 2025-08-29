#include <iostream>
#include <time.h>
using namespace std;

void makeArray(int *&tab, int tab_length, int min_val, int max_val);
void showArray(int *tab, int tab_length);
void deleteArray(int *&tab);
void selectionSort(int *tab, int n);
void bubbleSort(int *tab, int n);
void insertionSort(int *tab, int n);

int main()
{
    string menu = "Menu: \n"
            "1. Wczytaj rozmiar tablicy\n"
            "2. Utworz tablice wartosci losowych\n"
            "3. Wyswietl tablice\n"
            "4. Usun tablice\n"
            "5. Posortuj przez wybor\n"
            "6. Posortuj babelkowo\n"
            "7. Posortuj przez wstawianie\n"
            "0 - KONIEC\n"
            "Wybierz opcje: ";

    int n = 0;
    int* tab = nullptr;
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
            makeArray(tab, n, min_val, max_val);
            break;

        case 3:
            showArray(tab, n);
            break;

        case 4:
            deleteArray(tab);
            break;

        case 5:
            selectionSort(tab, n);
            break;
        case 6:
            bubbleSort(tab, n);
            break;

        case 7:
            insertionSort(tab, n);
            break;

        default:
            break;
        }
        cout << endl;
    }
    system("pause");
    return 0;
}

void makeArray(int* &tab, int tab_size, int min_val, int max_val)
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
    cout << endl;
}

void deleteArray(int *&tab)
{
    delete []tab;
    tab = nullptr;
    cout << "Tablica zostala usunieta" << endl;
}

void selectionSort(int *tab, int n)
{
    int tryb = 0;
    cout << "Sortowanie malejaco - wybierz 0" << endl << "Sortowanie rosnaco - wybierz 1" << endl;
    cin >> tryb;
    for(int i=n-1; i>0; i--)
    {
        int ind=0;
        for(int j=1; j<=i; j++)
        {
            if(tryb==0)
                if(tab[j]<tab[ind])
                    ind=j;
            if(tryb==1)
                if(tab[j]>tab[ind])
                        ind=j;
        }
        swap(tab[i], tab[ind]);
    }
    cout << "Posortowano!" << endl;
}

void bubbleSort(int *tab, int n)
{
    int tryb = 0;
    cout << "Sortowanie malejaco - wybierz 0" << endl << "Sortowanie rosnaco - wybierz 1" << endl;
    cin >> tryb;
    for(int i=n-1; i>0; i--)
    {
        for(int j=0; j<i; j++)
        {
            if(tryb == 0)
                if(tab[j] < tab[j+1])
                    swap(tab[j], tab[j+1]);
            if(tryb == 1)
                if(tab[j] > tab[j+1])
                    swap(tab[j], tab[j+1]);
        }
    }
    cout << "Posortowano!" << endl;
}

void insertionSort(int *tab, int n)
{
    int tryb = 0;
    cout << "Sortowanie malejaco - wybierz 0" << endl << "Sortowanie rosnaco - wybierz 1" << endl;
    cin >> tryb;
    for(int i=n-2; i>=0; i--)
    {
        int j=i;
        int t=tab[j];
        if(tryb==0)
        {
            while(t<tab[j+1] && j<n-1)
            {
                tab[j]=tab[j+1];
                j++;
            }
        }
        if(tryb==1)
        {
            while(t>tab[j+1] && j<n-1)
            {
                tab[j]=tab[j+1];
                j++;
            }
        }
        tab[j]=t;
    }
    cout << "Posortowano!" << endl;
}
