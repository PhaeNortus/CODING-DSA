#include <iostream>
using namespace std;

void fillArrayA(int arr[]) 
{
    for (int i = 0; i < 20; i++) 
    {
        arr[i] = i * 2;
    }
}

void fillArrayB(int arr[]) 
{
    int value = 2;
    for (int i = 0; i < 15; i++) 
    {
        arr[i] = value;
        value *= 2;
    }
}

void exchangeData(int arrA[], int arrB[]) 
{
    for (int i = 0; i < 10; i++) 
    {
        int temp = arrA[5 + i];
        arrA[5 + i] = arrB[i];
        arrB[i] = temp;
    }
}

void display(int data[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        cout << data[i] << " ";
    }
    cout <<endl;
}

int main() 
{
    int A[20];
    int B[15];
    
    fillArrayA(A);
    fillArrayB(B);

    cout << "BEFORE DATA EXCHANGE\n";
    cout << "Content of Array A:\n";
    display(A, 20);
    cout << "\nContent of Array B:\n";
    display(B, 15);

    exchangeData(A, B);

    cout << "\nAFTER DATA EXCHANGE\n";
    cout << "Content of Array A:\n";
    display(A, 20);
    cout << "\nContent of Array B:\n";
    display(B, 15);
}