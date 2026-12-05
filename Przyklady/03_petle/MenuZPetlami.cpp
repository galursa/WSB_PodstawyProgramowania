#include <iostream>

using namespace std;

/*
1. menu ze switchem
 odczytujemy od uzytkownika liczbe
 i dokonujemy wyboru
2. petla wyswietlajaca od 20, 19, 18, ... 1
3. Petla wyswietlajaca liczby 2, 4, 6, 8, ..., 20
4. Petla wyswietlajaca wzorek
  12345
1 *
2 **
3 ***
4 ****
5 *****
*/

int main()
{
    int wybor;
    do{
        cout<<"Program generuje petle"<<endl;
        cout<<"Wybierz liczbe"<<endl;
        cout<<"1. Petla wyswietlajaca od 20, 19, 18, ... 1"<<endl;
        cout<<"2. Petla wyswietlajaca liczby 2, 4, 6, 8, ..., 20"<<endl;
        cout<<"3. Petla wyswietlajaca wzorek"<<endl;
        cout<<"0. Koniec dzialania programu"<<endl;
        cout<<"Wpisz liczbe"<<endl;
        cin >> wybor;
        switch(wybor)
        {
            case 1:
                {
                    cout<<"1. Petla wyswietlajaca:"<<endl;
                    int i=20;
                    while(i>=1){
                       cout<<i<<" ";
                       i--;
                    }
                    cout<<endl;
                    break;
                }
            case 2:
                {
                    cout<<"2. Petla wyswietlajaca liczby:"<<endl;
                    for(int i=2; i<21; i+=2) //i=i+2
                    {
                        cout<<i<<" ";
                    }
                    cout<<endl;
                    break;
                }
            case 3:
                {
                    cout<<"3. Petla wyswietlajaca wzorek"<<endl;
                    for(int i=1;i<=5;i++)
                    {
                        for(int j=1;j<=i;j++)
                        {
                            cout<<"*";
                        }
                        cout<<endl;
                    }
                    break;
                }
            default:
                cout<<"Nie wybrano petli. Prosze dokonac wyboru lub zakonczyc dzialanie programu."<<endl;
                break;
        }
    }while(wybor!=0);
    return 0;
}
