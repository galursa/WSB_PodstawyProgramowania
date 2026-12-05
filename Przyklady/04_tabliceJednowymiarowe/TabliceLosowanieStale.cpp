#include <iostream>
#include <ctime>

using namespace std;
/*
    1. Deklaracja tablicy ze stalymi wartosciami
    2. Deklaracja tablicy z losowymi wartosciami
    3. Wyswietlamy tablice
    4. Wyszukiwanie elementu.
    5. Mnozenie elementow tablicy przez wartosc
    6. Sumowanie elementow co drugiego elementu.
*/
int main()
{
    char literki[8] = {'a','r','t','4','w','b','y','p'};
    cout<<"Tablica ze stalymi wartosciami"<<endl;
    for(int i=0; i<8; i++) //i ma wartosci 0,1,2,3,4,5,6,7
    {
        cout<<literki[i]<<" ";
    }
    cout<<endl;
    cout<<"Tablica z wartosciami losowymi"<<endl;
    int liczbyLosowe[10];
    srand(time(NULL));
    for(int i=0; i<10; i++)
    {
        liczbyLosowe[i] = rand()%100; //pierwsza mozliwa do wylosowania to 0 ostatnia 99
        cout<<liczbyLosowe[i]<<" ";
    }
    cout<<endl;
    cout<<"Wyszukanie elementu"<<endl;
    int element, pozycja=-10;
    cout<<"Podaj liczbe do wyszukania"<<endl;
    cin>>element;
    for(int i=0; i<10;i++) //i przyjmuje 0, 1, 2, ... , 9
    {
        if(element==liczbyLosowe[i])
        {
            pozycja = i;
            break;
        }
    }
    if(pozycja<0)
    {
        cout<<"Nie znaleziono liczby: "<<element<<endl;
    }else
    {
        cout<<"Szukana liczbe: "<<element<<"znaleziono na pozycji: "<<pozycja<<endl;
    }
    int liczbaLosowa = 3+rand()%6;   //od 3 do 8
    cout<<"Mnozenie tablicy przez liczbe: "<<liczbaLosowa<<endl;
    for(int i=0; i<10;i++)
    {
        liczbyLosowe[i]*=liczbaLosowa;// liczbaLosowe[i] = liczbyLosowe[i]*liczbaLosowa;
        cout<<liczbyLosowe[i]<<" ";
    }
    cout<<endl;
    int suma = 0;
    cout<<"Sumuje co drugi element tablicy"<<endl;
    for(int i=0; i<10; i+=2) //i=i+2; i=0,2,4,6,8
    {
        suma+=liczbyLosowe[i]; //suma = suma +liczbyLosowe[i]
    }
    cout<<"Suma: "<<suma<<endl;
    return 0;
}
