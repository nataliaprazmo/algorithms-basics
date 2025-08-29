#include <iostream>
#include <vector>
#include <string>

using namespace std;

vector<int> patternMatch(string text, string pattern);
vector<int> shiftTableBM(string pattern, int begin, int end);
vector<int> BMPatternMatch(string pattern, string text, vector<int> p, int begin);
vector<int> shiftTableKMP(string pattern);
vector<int> KMPPatternMatch(string pattern, string text, vector<int> p);

int main()
{
    string menu = "MENU:\n"
                    "1. Wczytaj tekst i wzorzec\n"
                    "WYSZUKIWANIE:\n"
                    "2. Algorytm naiwny\n"
                    "3. Algorytm Boyera-Moore'a\n"
                    "4. Algorytm KMP\n"
                    "0. KONIEC\n"
                    "Wybierz opcje: ";
    string text, pattern;
    int ans=1;
    while(ans!=0)
    {
        cout << menu;
        cin>>ans;
        switch(ans)
        {
        case 1:
            cout << "Podaj tekst: ";
            cin>>text;
            cout << "Podaj szukany wzorzec: ";
            cin>>pattern;
            break;

        case 2:
            {
                vector<int> res = patternMatch(text, pattern);
                for(int i=0; i<res.size(); i++)
                    cout << res[i] << " ";
                cout << endl;
            }
            break;

        case 3:
            {
                vector<int> p = shiftTableBM(pattern, 'a', 'z');
                vector<int> res = BMPatternMatch(pattern, text, p, 'a');
                for(int i=0; i<res.size(); i++)
                    cout << res[i] << " ";
                cout << endl;
            }
            break;

        case 4:
            {

                vector<int> p = shiftTableKMP(pattern);
                vector<int> res = KMPPatternMatch(pattern, text, p);
                for(int i=0; i<res.size(); i++)
                    cout << res[i] << " ";
                cout << endl;
            }
            break;

        default:
            break;
        }
        cout << endl;
    }
    return 0;
}

vector<int> patternMatch(string text, string pattern)
{
    vector<int> result;
    for(int i=0; i<=text.length()-pattern.length(); i++)
    {
        int j;
        for(j=0; text[i+j]==pattern[j] and j<pattern.length(); j++) {}
        if(j==pattern.length())
            result.push_back(i);
    }
    return result;
}

vector<int> shiftTableBM(string pattern, int begin, int end)
{
    vector<int> p;
    for(int i=0; i<=end-begin; i++)
        p.push_back(-1);
    for(int i = 0; i<pattern.length(); i++)
        p[pattern[i]-begin]=i;
    return p;
}

vector<int> BMPatternMatch(string pattern, string text, vector<int> p, int begin)
{
    vector<int> result;
    for(int i=0; i<=text.length()-pattern.length(); i++)
    {
        int j;
        for(j=pattern.length()-1; pattern[j]==text[i+j] and j>-1; j--) {}
        if(j==-1)
            result.push_back(i);
    }
    return result;
}

vector<int> shiftTableKMP(string pattern)
{
    vector<int> p(pattern.length());
    p[0]=0;
    p[1]=0;
    int t=0;
    for(int i=1; i<=pattern.length(); i++)
    {

        while(pattern[t]!=pattern[i] and t>0)
            t=p[t];
        if(pattern[t]==pattern[i])
            t++;
        p[i+1]=t;
    }
    return p;
}

vector<int> KMPPatternMatch(string pattern, string text, vector<int> p)
{
    vector<int> result;
    for(int i=0; i<=text.length()-pattern.length()+1; i++)
    {
        int j;
        for(j=0; pattern[j]==text[i+j] and j<pattern.length(); j++) {}
        if(j==pattern.length())
            result.push_back(i);
    }
    return result;
}
