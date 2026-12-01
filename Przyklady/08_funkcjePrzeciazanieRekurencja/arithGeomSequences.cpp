#include <iostream>

using namespace std;

int arithSeq(int an, int r, int n)
{
    //cout<<an<<" ";
    if (n==0)
        return 0;
    return an+arithSeq(an-r, r, n-1);
}

double geomSeq(double an, double q, int n)
{
    //cout<<an<<" ";
    if(n==0)
        return 0;
    return an+geomSeq(an/q,q,n-1);
}

int main()
{
    cout << "Arithmetic progression sum: " << arithSeq(10,2,5)<< endl;
    cout << "Arithmetic progression sum: " << arithSeq(5,1,5)<< endl;
    cout << "Geometric progression sum: "<< geomSeq(27,3,4)<<endl;
    cout << "Geometric progression sum: "<< geomSeq((double)1/27,0.33,4)<<endl;
    return 0;
}
