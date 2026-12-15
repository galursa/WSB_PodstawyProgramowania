#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;

/* Matrix - macierz - u nas tablica dwuwymiarowa liczb calkowittych
   1. printMatrix - drukujemy macierz
   2. generateMatrix - generuje macierz
   3. multiplyMatrixByNumber - mnozenie macierzy przez liczbe
   4. (opcjonalnie) addTwoMatrices - dodawanie dwoch macierzy
*/

void generateMatrix(int * matrix, int rowsNumber, int columnsNumber)
{
    for(int i=0; i<rowsNumber; i++)
    {
        for(int j=0; j<columnsNumber; j++)
        {
            matrix[i*columnsNumber+j]=rand()%100;
        }
    }
}

void printMatrix(int * matrix, int rowsNumber, int columnsNumber)
{
    for(int i=0; i<rowsNumber; i++)
    {
        for(int j=0; j<columnsNumber; j++)
        {
            cout<<setw(5)<<matrix[i*columnsNumber+j];
        }
        cout<<endl;
    }
}

void multiplyMatrixByNumber(int * matrix, int rowsNumber, int columnsNumber, int number)
{
    for(int i=0; i<rowsNumber; i++)
    {
        for(int j=0; j<columnsNumber; j++)
        {
            matrix[i*columnsNumber+j]*=number; //matrix[i*columnsNumber+j]=number*matrix[i*columnsNumber+j]
        }
    }
}

void addTwoMatrices(int * matrix1, int *matrix2, int * resultMatrix, int rowsNumber, int columnsNumber)
{
    for(int i=0; i<rowsNumber; i++)
    {
        for(int j=0; j<columnsNumber; j++)
        {
            resultMatrix[i*columnsNumber+j]=matrix1[i*columnsNumber+j]+matrix2[i*columnsNumber+j];
        }
    }
}


int main()
{
    int rows = 3, columns = 4;
    int matrix[rows][columns], matrix2[rows][columns], resultMatrix[rows][columns];
    srand(time(NULL));
    generateMatrix((int*)matrix, rows, columns);
    cout<<"Generated Matrix"<<endl;
    printMatrix((int*)matrix, rows, columns);
    cout<<"Matrix multiplied by number"<<endl;
    multiplyMatrixByNumber((int*)matrix, rows, columns, 2);
    printMatrix((int*)matrix, rows, columns);
    generateMatrix((int*)matrix2,rows,columns);
    cout<<"Second matrix"<<endl;
    printMatrix((int*)matrix2, rows, columns);
    cout<<"Matrix1+matrix2"<<endl;
    addTwoMatrices((int*)matrix, (int*)matrix2, (int*)resultMatrix, rows,columns);
    printMatrix((int*)resultMatrix, rows, columns);
    return 0;
}
