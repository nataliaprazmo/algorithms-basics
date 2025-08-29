#include <iostream>
#include <time.h>
using namespace std;

void makeArray_rand(int* &tab, int tab_size, int min_val, int max_val);
void showArray(int *tab, int n);
void deleteArray(int *&tab);
void findMin(int *tab, int n);
void count_elements_opt(int *tab, int n);
int* zliczanie(int *tab, int n);
int count_elements(int *tab, int n, int szuk);
void findMax(int *tab, int n);
bool czy_pierwsza(int n);
float average(int *tab, int n);

int main()
{
    string menu = "Menu\n"
                    "1. Wczytaj rozmiar tablicy\n"
                    "2. Utworz tablice wartosci losowych\n"
                    "3. Wyswietl tablice\n"
                    "4. Usun tablice\n"
                    "5. Szukanie najmniejszego elementu tablicy i sprawdzenie czy jest liczba pierwsza\n"
                    "6. Zliczanie elementow tablicy\n"
                    "7. Szukanie najwiekszego elementu tablicy\n"
                    "8. Srednia elementow tablicy\n"
                    "0 - KONIEC\n"
                    "Wybierz opcje: ";
    int n = 0;
    int* tab = nullptr;
    float av = 0;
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
            findMin(tab, n);
            break;

        case 6:
            for(int i=min_val; i<=max_val; i++)
            {
                if (count_elements(tab, n, i)!=0)
                    cout<< i <<" wystepuje  "<<count_elements(tab, n, i)<<" raz/y" << endl;
            }
            break;

        case 7:
            findMax(tab, n);
            break;

        case 8:
            av = average(tab, n);
            cout << "Srednia elementow tablicy: " << av << endl;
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
    cout << endl;
}

void deleteArray(int *&tab)
{
    delete []tab;
    tab = nullptr;
    cout << "Tablica zostala usunieta" << endl;
}

void findMin(int *tab, int n)
{
    int min=tab[0];
    for(int i=0; i<n; i++)
    {
        if(min > tab[i])
            min = tab[i];
    }

    cout << "Najmniejszy element: " << min << endl;

    if(czy_pierwsza(min))
		cout << "Najmniejszy element tablicy jest liczba pierwsza" << endl;
	else
		cout << "Najmniejszy element tablicy nie jest liczba pierwsza" << endl;
}

bool czy_pierwsza(int n)
{
    if(n<2)
		return false;

	for(int i=2;i*i<=n;i++)
		if(n%i==0)
			return false;
	return true;
}

void count_elements_opt(int *tab, int n)
{
    int* res = new int[n];
    for (int i=0; i<n; i++)
        res[tab[i]]++;
    cout << "Liczba elementow tablicy:" << endl;
    for(int i=0; i<n; i++)
        cout << i << ": " << res[i] << endl;
}

int* zliczanie(int *tab, int n)
{
    int* res = new int[10];
    for(int i=0; i<10; i++)
        res[i]=0;
    for(int i=0; i<10; i++)
        for(int j=0; j<n; j++)
            if(tab[i]==i)
                res[i]++;
    return res;
}

int count_elements(int *tab, int n, int szuk)
{
    int wynik=0;
    for(int i=0; i<=n-1; i++)
        if (tab[i]==szuk)
            wynik++;
    return wynik;
}

void findMax(int *tab, int n)
{
    int max=tab[0];
    for(int i=0; i<n; i++)
    {
        if(max < tab[i])
            max = tab[i];
    }

    cout << "Najwiekszy element: " << max << endl;
}

float average(int *tab, int n)
{
    int sum = 0;
    for(int i=0; i<n; i++)
        sum+=tab[i];
    return (float)sum/n;
}
