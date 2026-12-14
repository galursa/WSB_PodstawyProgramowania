#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;

int main()
{
    int rows, columns;
    cout<<"Podaj ile chcesz wierszy"<<endl;
    cin>>rows;
    cout<<"Podaj ile chesz kolumn"<<endl;
    cin>>columns;
    int numbers[rows][columns];
    srand(time(NULL));
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<columns; j++)
        {
            numbers[i][j]=rand()%100;
       //     cout<<setw(3)<<numbers[i][j]<<" ";
        }
    //    cout<<endl;
    }
    int sum[rows];
    cout<<"Tablica | Suma liczb w wierszu"<<endl;
    for(int i=0; i<rows; i++)
    {
        int s=0;
        for(int j=0; j<columns; j++)
        {
            s+=numbers[i][j];
            cout<<setw(3)<<numbers[i][j]<<" ";
        }
        sum[i]=s;
        cout<<"|"<<setw(5)<<sum[i];
        cout<<endl;
    }
    return 0;
}
