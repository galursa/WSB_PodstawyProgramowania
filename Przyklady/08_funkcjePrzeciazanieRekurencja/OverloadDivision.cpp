#include <iostream>

using namespace std;

int division(int a, int b)
{
    return a/b;
}

double division(double a, double b)
{
    return a/b;
}

char division(char a, char b)
{
    int result=(int)a/(int)b;
    return (char)result;
}

int main()
{
    int number1, number2;
    cout << "Type integer numbers "<<endl;
    cout << "Number one: ";
    cin >>number1;
    cout << "Number two: ";
    cin >>number2;
    cout<<"Division of integer numbers: "<<endl;
    cout<<division(number1,number2)<<endl;
    double number1double, number2double;
    cout << "Type double numbers "<<endl;
    cout << "Number one: ";
    cin >>number1double;
    cout << "Number two: ";
    cin >>number2double;
    cout<<"Division of double numbers: "<<endl;
    cout<<division(number1double,number2double)<<endl;
    cout<<"Division of character numbers: "<<endl;
    cout<<division((char)255,(char)2)<<endl;

    return 0;
}
