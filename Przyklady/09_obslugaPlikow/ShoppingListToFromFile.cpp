#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
/*
    Program ma odczytywac od uzytkownika liste zakupow, ktora byla
    wykonana wdanym dniu.
    1. Uzytkownik ma podawac date, nazwe produktu, cena
    2. Program odczytac od uzytkownika dane i zapisac do pliku.
    3. Program odczytywal dane z pliku
    4. Program ma sumowac ile uzytkownik wydal w danym dniu.
*/
int main()
{
    cout<<"Shopping list menager"<<endl;
    cout<<"How many days you want to write"<<endl;
    int days, number;
    /* this code appends to file
    cin>>days;
    string stringToFile;
    fstream shopListFile("shoppingList.txt", ios::out | ios::app);
    shopListFile<<days<<endl;
    for(int i=1; i<=days; i++)
    {
        cout<<"Type date please"<<endl;
        cin >> stringToFile;
        shopListFile << stringToFile <<endl;
        cout<<"Type number of products you want to enter"<<endl;
        cin >>number;
        shopListFile<<number<<endl;
        for(int j=1; j<=number; j++)
        {
            cout<<"Type name of product"<<endl;
            cin>>stringToFile;
            shopListFile << stringToFile <<" ";
            cout<<"Type product's price"<<endl;
            cin>>stringToFile;
            shopListFile<<stringToFile<<endl;
        }
    }
    cout<<"The file has been written"<<endl;
    shopListFile.close();
    */
    string dates[5];
    string products[10];
    double prices[10];
    int howMany=0;
    fstream shopListFileRead("shoppingList.txt", ios::in);
    shopListFileRead>>days;
    int j=0;
    int numbers[days];
    for(int i=0; i<days; i++)
    {
        shopListFileRead>>dates[i];
        shopListFileRead>>number;
        howMany+=number;
        numbers[i] = number;
        for(j; j<howMany; j++)
        {
            shopListFileRead>>products[j];
            shopListFileRead>>prices[j];
        }
    }
    j=0;
    howMany=0;
    double sum=0;
    for(int i=0; i<days;i++)
    {
        howMany+=numbers[i];
        cout<<setw(12)<<dates[i];
        cout<<endl;
        for(j; j< howMany; j++)
        {
            cout<<setw(12)<<products[j]<<setw(8)<<prices[j]<<endl;
            sum+=prices[j];
        }
        cout<<endl;
        cout<<"-------------------------"<<endl;
        cout<<setw(20)<<sum<<endl;
        cout<<"-------------------------"<<endl;
    }
    shopListFileRead.close();
    return 0;
}
