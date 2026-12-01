#include <iostream>

using namespace std;

int tribonacci(int n)
{
    if (n==0)
        return 0;
    if ((n==1)||(n==2))
        return 1;
    return tribonacci(n-1)+tribonacci(n-2)+tribonacci(n-3);
}

int HofstadterQSeq(int n)
{
    if((n==1)||(n==2))
        return 1;
    return HofstadterQSeq(n-HofstadterQSeq(n-1))+HofstadterQSeq(n-HofstadterQSeq(n-2));
}


int main()
{
    int elNumber=10;
    cout << "Tribonacci sequence: ";
    for(int i=0; i<=elNumber; i++)
    {
       cout<<tribonacci(i)<<" ";
    }
    cout<<endl;
    cout<<"Hofstadter Q Sequence: "<<endl;
    for(int i=1; i<=elNumber; i++)
    {
        cout <<HofstadterQSeq(i)<<" ";
    }
    cout<<endl;
    return 0;
}
